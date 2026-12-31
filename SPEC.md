# Gestionarea fermei de animale a tatălui meu(Ferma de la țară)
## Problema
Cantitatea de produse zilnice din ferma era ținută în minte, iar de cele mai multe ori, apăreau neconcordanțe la sfârșit de lună.
## Utilizatori
Eu și tatal meu.
## Functionalități
- [obligatoriu] adăugarea rapidă din interfață: butoane simple pentru adăugarea producției zilnice de ouă și lapte.
- [obligatoriu] calculul lunar: totalul de ouă luate pe lună și totalul de lapte luat pe lună.
- [obligatoriu] situația financiară: calculul total de bani care trebuie încasați de la companiile cărora le vindem ouăle și laptele, la sfărșitul lunii.
- [obligatoriu] sporul de creștere lunar al purceilor: greutatea pe care trebuie sa o aibă la sfârșitul lunii cu toții în total.
- [poate] grafic comparativ: vizualizarea grafică a producției de ouă/lapte pe ultimele zile sau a cheltuielilor vs. venituri.
## Date
Fișiere text locale în format '.csv' (editabile ușor în Excel/Notepad), plasate în folderul 'date/':
- 'date/ferma.csv': (tip,element,valoare,unitate).
## Nu face
- Nu are sistem de autentificare cu conturi si parole.
- Nu are baza de date pe server.
- Nu trimite notificari prin SMS sau email.
## Gata înseamnă
Deschid link-ul aplicației de pe telefon și văd imediat:
1. Casetele cu totalul de ouă luate/zi și totalul de lapte/zi de la toate, in care se tasteaza numarul din ziua respectivă.
2. Casetele cu totalul de ouă și lapte adunate pe lună, în care se calculează automat până la ziua respectivă inclusiv, cât s-a adunat in total.
3. Care ar trebui sa fie sporul de creștere lunar al porcilor, ținându-se cont ca ei se îngrașă cu 0.2 kg pe zi(porcii se cântaresc la sfârșit de lună).
4. Pe o altă filă din aplicație, totalul de bani care trebuie încasați pentru ouă și lapte, în casete diferite, în funcție de numărul de produse adunate în luna curentă si de prețul oului și al litrului de lapte.(Produsele sunt vândute astfel: ouăle merg către cofetăria Albinuța din Râmnicu Sărat, iar laptele merge către fabrica de lactate Meridian). Banii se primesc la final de lună.



