# Jurnal utilizare AI

## Ce AI am folosit
- Gemini(asistent AI pentru planificare, cod C și interfață WEB)
## Cum am lucrat?(pas cu pas, pe etichete si multe commit-uri):
1. La inceput am scris specificatia(SPEC.md) si am impartit aplicatia in 5 tichete(GitHub Issues), luandu-le pe fiecare in parte si completandu-le.
2. Am simplificat structura initiala a fermei la 3 efective(50 de gaini, 10 vaci si 10 porci), cu introducere directa de la tastatura a numarului de oua luate si a cantitatii de lapte, ulterior cu calculul automat pe luna curenta.
3. Am adaugat un ecran de configurare initiala(Get started/Setari) si salut dinamic in functie de ora zilei, cu numele utilizatorului(in acest caz, tatal meu).
## Ce am simplificat
- Inițial am inclus nume pentru fiecare animal și am adăugat și datele ultimelor vaccinuri și profitul, dar după ce m-am consultat mai mult cu tatăl meu am decis să simplificăm lucrurile, pentru ca aplicația să fie cât mai practică. Am redus-o la 3 efective(10 vaci, 10 porci și 50 de găini), introducere directă de la tastatură pentru ouă/zi și lapte/zi, calculul greutății porcilor la final de lună și un ecran dedicat încasărilor.
- Am verificat codul C (`src/procesare.c`) la fiecare modificare pentru a ne asigura că citește corect `date/ferma.csv` și generează un `date.json` valid.
- Am mai făcut modificări legate de structura și așezarea datelor în aplicație.
## Ce am mai corectat si testat manual:
- In aplicatia WEB, dupa prima testare, am modificat calculul lunar din inmultire fixa(adica imi inmultea nr efectiv de oua cu nr de zile ale lunii ca sa calculeze nr de oua pe luna si nu am vrut asa) si am rezolvat problema de cache a browserului, pentru ca nu imi afisa noua versiune a aplicatiei(app.js?v=4).
- In 'src/procesare.c' am verificat citirea din 'date/ferma.csv' si am corectat erori de compilare(header-ul <time.h>, deschiderea fisierului 'date.json' si uniformizarea numelor de variabile).
- Teste automate: am creat fisierul tests/test_procesare.c și workflow-ul GitHub Actions (.github/workflows/teste.yml) care verifică automat compilarea fără avertismente și generarea corectă a fișierului 'date.json'.

