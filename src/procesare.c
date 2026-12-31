#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

void elimina_linie_noua(char *text) {
    size_t len = strlen(text);
    while (len > 0 && (text[len - 1] == '\n' || text[len - 1] == '\r')) {
        text[len - 1] = '\0';
        len--;
    }
}
int zile_luna_curenta(void)
{
        time_t t=time(NULL);
        struct tm *acum=localtime(&t);
        int luna=acum->tm_mon+1;
        int an = acum->tm_year + 1900;
        if (luna == 2) {
        int bisect = (an % 4 == 0 && (an % 100 != 0 || an % 400 == 0));
        return bisect ? 29 : 28;
    }
    if (luna == 4 || luna == 6 || luna == 9 || luna == 11) {
        return 30;
    }
    return 31;
}

int main(void) {
    FILE *fisier = fopen("date/ferma.csv", "r");
    if (fisier == NULL) {
        printf("Eroare: Nu s-a putut deschide fisierul date/ferma.csv\n");
        return 1;
    }
     FILE *json = fopen("date.json", "w");
    if (json == NULL) {
        printf("Eroare: Nu s-a putut crea fisierul date.json\n");
        fclose(fisier);
        return 1;
    }
    char linie[256];
    int numar_linie=0;
    int gaini=50, porci=10, vaci=10;
    double greutate_initiala_porci=310.0;
    int oua_zi=0;
    double lapte_zi=0.0;
    double spor_porc_zi=0.2;
    double pret_ou=2.0;
    double pret_lapte=1.5;
    int zile_luna=zile_luna_curenta();

    while (fgets(linie, sizeof(linie), fisier) != NULL) {
        numar_linie++;
        elimina_linie_noua(linie);
        if (numar_linie == 1 || strlen(linie) == 0) {
            continue;
        }
        char *tip = strtok(linie, ",");
        char *element = strtok(NULL, ",");
        char *valoare_text = strtok(NULL, ",");
        char *unitate = strtok(NULL, ",");
        if (tip == NULL || element == NULL || valoare_text == NULL || unitate == NULL) {
        continue;
        }
        (void)unitate;
        double val= atof(valoare_text);
         if (strcmp(tip, "efectiv") == 0) {
            if (strcmp(element, "gaini") == 0) gaini = (int)val;
            else if (strcmp(element, "vaci") == 0) vaci = (int)val;
            else if (strcmp(element, "porci") == 0) porci = (int)val;
        } else if (strcmp(tip, "greutate_initiala") == 0 && strcmp(element, "porci") == 0) {
            greutate_initiala_porci = val;
        } else if (strcmp(tip, "productie_zi") == 0) {
            if (strcmp(element, "oua") == 0) oua_zi = (int)val;
            else if (strcmp(element, "lapte") == 0) lapte_zi = val;
        } else if (strcmp(tip, "spor_zilnic") == 0 && strcmp(element, "porci") == 0) {
            spor_porc_zi = val;
        } else if (strcmp(tip, "pret") == 0) {
            if (strcmp(element, "ou") == 0) pret_ou = val;
            else if (strcmp(element, "lapte") == 0) pret_lapte = val;
        }
    }

    int oua_luna = oua_zi * zile_luna;
    double lapte_luna = lapte_zi * zile_luna;
    double greutate_porci_luna = greutate_initiala_porci+(spor_porc_zi * porci * zile_luna);
    double incasari_oua = oua_luna * pret_ou;
    double incasari_lapte = lapte_luna * pret_lapte;
    double total_incasari = incasari_oua + incasari_lapte;

    fprintf(json, "{\n");
    fprintf(json, "  \"efective\": { \"gaini\": %d, \"vaci\": %d, \"porci\": %d },\n", gaini, vaci, porci);
    fprintf(json, "  \"productie_zi\": { \"oua\": %d, \"lapte\": %.1f },\n", oua_zi, lapte_zi);
    fprintf(json, "  \"parametri\": { \"greutate_initiala_porci\": %.1f, \"spor_porc_zi\": %.2f, \"pret_ou\": %.2f, \"pret_lapte\": %.2f },\n",
            greutate_initiala_porci, spor_porc_zi, pret_ou, pret_lapte);
    fprintf(json, "  \"estimari_luna\": {\n");
    fprintf(json, "    \"zile\": %d,\n", zile_luna);
    fprintf(json, "    \"oua\": %d,\n", oua_luna);
    fprintf(json, "    \"lapte\": %.1f,\n", lapte_luna);
    fprintf(json, "    \"greutate_porci\": %.1f,\n", greutate_porci_luna);
    fprintf(json, "    \"incasari_oua\": %.2f,\n", incasari_oua);
    fprintf(json, "    \"incasari_lapte\": %.2f,\n", incasari_lapte);
    fprintf(json, "    \"total_incasari\": %.2f\n", total_incasari);
    fprintf(json, "  }\n}\n");

    fclose(fisier);
    fclose(json);
    printf("Fisierul date.json a fost generat cu succes!\n");
    return 0;
}
