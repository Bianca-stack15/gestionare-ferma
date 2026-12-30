# Gestionarea fermei de animale a tatălui meu
## Problema
Tatăl meu crește mai multe animale în ferma sa, dar nu are evidența producției zilnice, a vaccinurilor/tratamentelor și a profilului de vânzări fie scrise pe hârtie, fie în memorie, ceea ce face dificilă urmărirea cheltuielilor și tratamentelor viitoare.
## Utilizatori
Eu și tatal meu.
## Functionalități
- [obligatoriu] evidența animalelor și a sănătății lor: listă pe specii (găini, porci, vaci, viței, iepuri, căprițe) cu greutatea lunară (pentru porci/viței), ultimul vaccin/tratament efectuat și alertă vizuală pentru tratamentele programate în următoarele 14 zile.
- [obligatoriu] producția zilnică și procesarea: contorizarea ouălor colectate zilnic (găini) și a litrilor de lapte (vaci, căprițe), plus ce s-a produs din lapte (ex. cantitatea de brânză obținută).
- [obligatoriu] situația financiară(profit): calculul automat al veniturilor din vânzări (ouă, lapte, brânză, animale) minus cheltuielile (hrană, tratamente), afișat pe categorii și per total.
- [poate] grafic comparativ: vizualizarea grafică a producției de ouă/lapte pe ultimele zile sau a cheltuielilor vs. venituri.
## Date
Fișiere text locale în format '.csv' (editabile ușor în Excel/Notepad), plasate în folderul 'date/':
- 'date/animale.csv' (specie, nume/id, greutate_kg, data_ultim_vaccin, data_urmator_vaccin, detalii)
- 'date/productie.csv' (data, tip_produs, cantitate, unitate, procesat_in)
- 'date/financiar.csv' (data, tip_tranzactie, categorie, suma_lei, descriere)
## Nu face
- Nu are sistem de autentificare cu conturi si parole
- Nu are baza de date pe server
- Nu trimite notificari prin SMS sau email
## Gata înseamnă
Deschid link-ul aplicației de pe telefon și văd imediat
1. Lista animalelor grupate pe specii, cu greutățile lor si alertele pentru vaccinuri
2. Totalul de ouă și lapte adunat pe zi
3. Profitul net(venituri minus cheltuieli) 



