# gestionare-ferma
Aplicatie pentru evidentierea animalelor si cheltuielilor din ferma tatalui meu
## Link aplicație (GitHub Pages)
https://bianca-stack15.github.io/gestionare-ferma/

## Ce face aplicația
- Configurare fermă (Get Started / Setări):** permite setarea numelui utilizatorului, a efectivelor (găini, vaci, porci), a greutății inițiale a porcilor, a sporului zilnic și a prețurilor unitare.
  Pagină principală (Fermă):
- Introducere directă de la tastatură pentru **Total ouă / zi** și **Total lapte / zi (L)**, cu însumare automată pe luna curentă.
- Calculul greutății estimate a porcilor la final de lună în funcție de numărul exact de zile ale lunii curente.
- Salut personalizat automat în funcție de ora zilei (*Bună dimineața / Bună ziua / Bună seara*).
  Pagină secundară (Încasări):
- calculul sumelor de încasat pe ouă și pe lapte la sfârșit de lună.

## Structura proiectului
- `date/ferma.csv` – datele inițiale ale fermei.
- `src/procesare.c` – program în C care citește CSV-ul și generează `date.json`.
- `date.json` – datele de start folosite la prima pornire a aplicației.
- `index.html`, `style.css`, `app.js` – interfața web responsive optimizată pentru telefon.
- `tests/test_procesare.c` & `.github/workflows/teste.yml` – teste automate rulate prin GitHub Actions.
- `SPEC.md` & `JURNAL_AI.md` – specificația proiectului și jurnalul utilizării AI.
