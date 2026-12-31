#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int contine_text(const char *continut, const char *cautat) {
    return strstr(continut, cautat) != NULL;
}

int main(void) {
    int cod_iesire = system("./procesare");
    assert(cod_iesire == 0);

    FILE *json = fopen("date.json", "r");
    assert(json != NULL);

    char buffer[2048];
    size_t citit = fread(buffer, 1, sizeof(buffer) - 1, json);
    buffer[citit] = '\0';
    fclose(json);

    assert(contine_text(buffer, "\"gaini\": 50"));
    assert(contine_text(buffer, "\"vaci\": 10"));
    assert(contine_text(buffer, "\"porci\": 10"));
    assert(contine_text(buffer, "\"oua\": 23"));
    assert(contine_text(buffer, "\"lapte\": 140.0"));

    printf("Toate testele automate au trecut cu succes!\n");
    return 0;
}
