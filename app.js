const CHEIE_STOCARE = "ferma_date_v1";

const dateImplicite = {
  configurat: false,
  gaini: 50,
  vaci: 10,
  porci: 10,
  greutateInitialaPorci: 310,
  sporPorcZi: 0.2,
  pretOu: 2.0,
  pretLapte: 1.5,
  ouaZi: 23,
  lapteZi: 140
};

let stare = { ...dateImplicite };

function zileInLunaCurenta() {
  const acum = new Date();
  return new Date(acum.getFullYear(), acum.getMonth() + 1, 0).getDate();
}

function numeLunaCurenta() {
  const acum = new Date();
  const luna = acum.toLocaleDateString("ro-RO", { month: "long", year: "numeric" });
  return `${luna.charAt(0).toUpperCase()}${luna.slice(1)} (${zileInLunaCurenta()} zile)`;
}

async function incarcaDate() {
  const salvat = localStorage.getItem(CHEIE_STOCARE);
  if (salvat) {
    stare = { ...dateImplicite, ...JSON.parse(salvat) };
    return;
  }
  try {
    const resp = await fetch("date.json");
    if (resp.ok) {
      const json = await resp.json();
      stare = {
        ...dateImplicite,
        gaini: json.efective?.gaini ?? dateImplicite.gaini,
        vaci: json.efective?.vaci ?? dateImplicite.vaci,
        porci: json.efective?.porci ?? dateImplicite.porci,
        greutateInitialaPorci: json.parametri?.greutate_initiala_porci ?? dateImplicite.greutateInitialaPorci,
        sporPorcZi: json.parametri?.spor_porc_zi ?? dateImplicite.sporPorcZi,
        pretOu: json.parametri?.pret_ou ?? dateImplicite.pretOu,
        pretLapte: json.parametri?.pret_lapte ?? dateImplicite.pretLapte,
        ouaZi: json.productie_zi?.oua ?? dateImplicite.ouaZi,
        lapteZi: json.productie_zi?.lapte ?? dateImplicite.lapteZi
      };
    }
  } catch (_) {}
}

function salveazaStare() {
  localStorage.setItem(CHEIE_STOCARE, JSON.stringify(stare));
}

function actualizeazaEcran() {
  const zile = zileInLunaCurenta();
  document.getElementById("info-luna").textContent = numeLunaCurenta();
  document.getElementById("nr-porci-label").textContent = stare.porci;

  document.getElementById("input-oua-zi").value = stare.ouaZi;
  document.getElementById("input-lapte-zi").value = stare.lapteZi;

  const ouaLuna = stare.ouaZi * zile;
  const lapteLuna = stare.lapteZi * zile;
  const greutatePorci = stare.greutateInitialaPorci + stare.sporPorcZi * stare.porci * zile;

  const incasariOua = ouaLuna * stare.pretOu;
  const incasariLapte = lapteLuna * stare.pretLapte;

  document.getElementById("val-oua-luna").textContent = ouaLuna;
  document.getElementById("val-lapte-luna").textContent = lapteLuna.toFixed(1);
  document.getElementById("val-porci-kg").textContent = `${greutatePorci.toFixed(1)} kg`;

  document.getElementById("val-incasari-oua").textContent = `${incasariOua.toFixed(2)} lei`;
  document.getElementById("val-incasari-lapte").textContent = `${incasariLapte.toFixed(2)} lei`;
} 

function deschideSetup(show = true) {
  document.getElementById("setup-gaini").value = stare.gaini;
  document.getElementById("setup-vaci").value = stare.vaci;
  document.getElementById("setup-porci").value = stare.porci;
  document.getElementById("setup-greutate-init").value = stare.greutateInitialaPorci;
  document.getElementById("setup-spor").value = stare.sporPorcZi;
  document.getElementById("setup-pret-ou").value = stare.pretOu;
  document.getElementById("setup-pret-lapte").value = stare.pretLapte;

  document.getElementById("ecran-setup").classList.toggle("ascuns", !show);
  document.getElementById("pagina-ferma").classList.toggle("ascuns", show);
  document.getElementById("pagina-incasari").classList.add("ascuns");
  document.getElementById("titlu-pagina").textContent = show ? "Setări fermă" : "Fermă";
}

function comutaTab(tab) {
  const esteFerma = tab === "ferma";
  document.getElementById("ecran-setup").classList.add("ascuns");
  document.getElementById("pagina-ferma").classList.toggle("ascuns", !esteFerma);
  document.getElementById("pagina-incasari").classList.toggle("ascuns", esteFerma);
  document.getElementById("tab-ferma").classList.toggle("activ", esteFerma);
  document.getElementById("tab-incasari").classList.toggle("activ", !esteFerma);
  document.getElementById("titlu-pagina").textContent = esteFerma ? "Fermă" : "Încasări";
}

document.addEventListener("DOMContentLoaded", async () => {
  await incarcaDate();
  actualizeazaEcran();

  if (!stare.configurat) {
    deschideSetup(true);
  }

  document.getElementById("btn-setari").addEventListener("click", () => deschideSetup(true));
  document.getElementById("tab-ferma").addEventListener("click", () => comutaTab("ferma"));
  document.getElementById("tab-incasari").addEventListener("click", () => comutaTab("incasari"));

  document.getElementById("input-oua-zi").addEventListener("input", (e) => {
    stare.ouaZi = Math.max(0, Number(e.target.value) || 0);
    salveazaStare();
    actualizeazaEcran();
  });

  document.getElementById("input-lapte-zi").addEventListener("input", (e) => {
    stare.lapteZi = Math.max(0, Number(e.target.value) || 0);
    salveazaStare();
    actualizeazaEcran();
  });

  document.getElementById("btn-salveaza-setup").addEventListener("click", () => {
    stare.gaini = Math.max(0, Number(document.getElementById("setup-gaini").value) || 0);
    stare.vaci = Math.max(0, Number(document.getElementById("setup-vaci").value) || 0);
    stare.porci = Math.max(0, Number(document.getElementById("setup-porci").value) || 0);
    stare.greutateInitialaPorci = Math.max(0, Number(document.getElementById("setup-greutate-init").value) || 0);
    stare.sporPorcZi = Math.max(0, Number(document.getElementById("setup-spor").value) || 0);
    stare.pretOu = Math.max(0, Number(document.getElementById("setup-pret-ou").value) || 0);
    stare.pretLapte = Math.max(0, Number(document.getElementById("setup-pret-lapte").value) || 0);
    stare.configurat = true;

    salveazaStare();
    actualizeazaEcran();
    comutaTab("ferma");
  });
});
