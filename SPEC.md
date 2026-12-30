# Gestionarea fermei de animale a tatălui meu
## Problema
Tatăl meu crește mai multe animale în ferma sa, dar are evidența producției zilnice, a vaccinurilor/tratamentelor și a profilului de vânzări fie scrise pe hârtie, fie în memorie, ceea ce face dificilă urmărirea cheltuielilor și tratamentelor viitoare.
## Utilizatori
Eu și tatal meu.
## Functionalități
- [obligatoriu] evidența animalelor și a sănătății lor: listă pe specii (găini, porci, vaci, viței, iepuri, căprițe) cu greutatea lunară (pentru porci/viței), ultimul vaccin/tratament efectuat.
- [obligatoriu] adaugarea rapidă din interfață: butoane simple pentru adăugarea producției zilnice de ouă și lapte. 
- [obligatoriu] situația financiară(profit): calculul automat al veniturilor din vânzări (ouă, lapte, brânză, animale) minus cheltuielile (hrană, tratamente), afișat pe categorii și per total.
- [poate] grafic comparativ: vizualizarea grafică a producției de ouă/lapte pe ultimele zile sau a cheltuielilor vs. venituri.
## Date
Fișiere text locale în format '.csv' (editabile ușor în Excel/Notepad), plasate în folderul 'date/':
- 'date/ferma.csv': (categorie, specie, nume, valoare, unitate, ultimul_vaccin)
## Nu face
- Nu are sistem de autentificare cu conturi si parole
- Nu are baza de date pe server
- Nu trimite notificari prin SMS sau email
## Gata înseamnă
Deschid link-ul aplicației de pe telefon și văd imediat
1. Lista animalelor grupate pe specii, cu greutățile lor.
2. Totalul de ouă și lapte adunat pe zi
3. Profitul net(venituri minus cheltuieli) 



