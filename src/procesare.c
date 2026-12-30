#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void elimina_linie_noua(char *text) {
    size_t len = strlen(text);
    while (len > 0 && (text[len - 1] == '\n' || text[len - 1] == '\r')) {
        text[len - 1] = '\0';
        len--;
    }
}

int main(void) {
    FILE *fisier = fopen("date/ferma.csv", "r");
    if (fisier == NULL) {
        printf("Eroare: Nu s-a putut deschide fisierul date/ferma.csv\n");
        return 1;
    }

    char linie[512];
    int numar_linie = 0;

    double total_oua = 0;
    double total_lapte = 0;
    double total_branza = 0;
    double venituri = 0;
    double cheltuieli = 0;

    while (fgets(linie, sizeof(linie), fisier) != NULL) {
        numar_linie++;
        elimina_linie_noua(linie);

        // Sarim peste capul de tabel (prima linie) sau liniile goale
        if (numar_linie == 1 || strlen(linie) == 0) {
            continue;
        }

        // Impartim linia in cele 6 coloane separate prin virgula
        char *categorie = strtok(linie, ",");
        char *specie = strtok(NULL, ",");
        char *nume = strtok(NULL, ",");
        char *valoare_text = strtok(NULL, ",");
        char *unitate = strtok(NULL, ",");
        char *ultimul_vaccin = strtok(NULL, ",");

        // Verificam ca linia sa aiba toate coloanele necesare
        if (categorie == NULL || valoare_text == NULL || unitate == NULL) {
            continue;
        }

        (void)specie;
        (void)nume;
        (void)ultimul_vaccin;

        double valoare = atof(valoare_text);

        if (strcmp(categorie, "productie") == 0) {
            if (strcmp(unitate, "ouă") == 0) {
                total_oua += valoare;
            } else if (strcmp(unitate, "litri") == 0) {
                total_lapte += valoare;
            }
        } else if (strcmp(categorie, "procesare") == 0) {
            if (strcmp(unitate, "kg") == 0) {
                total_branza += valoare;
            }
        } else if (strcmp(categorie, "venit") == 0) {
            venituri += valoare;
        } else if (strcmp(categorie, "cheltuiala") == 0) {
            cheltuieli += valoare;
        }
    }

    fclose(fisier);

    double profit = venituri - cheltuieli;

    printf("=== RAPORT FERMA ===\n");
    printf("Total oua colectate: %.0f buc\n", total_oua);
    printf("Total lapte muls:    %.1f litri\n", total_lapte);
    printf("Total branza:        %.1f kg\n", total_branza);
    printf("Venituri totale:     %.2f lei\n", venituri);
    printf("Cheltuieli totale:   %.2f lei\n", cheltuieli);
    printf("Profit net:          %.2f lei\n", profit);

    return 0;
}
