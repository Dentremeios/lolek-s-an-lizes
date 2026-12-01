
/* ==========================================
   LOLEK ANÁLIZES
   SISTEMA DE PUBLICAÇÕES
========================================== */

document.addEventListener("DOMContentLoaded", () => {
  carregarPublicacoes();
});

/* CARREGAR CATÁLOGO */

async function carregarPublicacoes() {
  const lista = document.getElementById("lista-publicacoes");
  const destaque = document.getElementById("capa-destaque");

  try {
    const resposta = await fetch("./publicacoes.json");

    if (!resposta.ok) {
      throw new Error("Não foi possível carregar o catálogo.");
    }

    const publicacoes = await resposta.json();

    const validas = publicacoes
      .filter(publicacao =>
        publicacao.titulo &&
        publicacao.capa &&
        publicacao.pdf &&
        publicacao.data
      )
      .sort((a, b) =>
        new Date(b.data) - new Date(a.data)
      );

    if (validas.length === 0) {
      mostrarEstadoVazio(lista, destaque);
      return;
    }

    mostrarDestaque(validas[0], destaque);
    mostrarLista(validas, lista);

  } catch (erro) {
    console.error("Erro:", erro);

    lista.innerHTML = `
      <p>
        Não foi possível carregar as publicações.
        Verifique o arquivo publicacoes.json.
      </p>
    `;
  }
}

/* MOSTRAR EDIÇÃO MAIS RECENTE */

function mostrarDestaque(publicacao, elemento) {
  elemento.innerHTML = "";

  const imagem = document.createElement("img");

  imagem.src = publicacao.capa;
  imagem.alt = "Capa da edição " + publicacao.titulo;

  imagem.onerror = () => {
    elemento.innerHTML = `
      <div class="cover-placeholder">
        <span>LOLEK</span>
        <strong>ANÁLIZES</strong>
        <small>CAPA INDISPONÍVEL</small>
      </div>
    `;
  };

  elemento.appendChild(imagem);

  elemento.style.cursor = "pointer";

  elemento.onclick = () => {
    window.open(publicacao.pdf, "_blank", "noopener,noreferrer");
  };
}

/* MOSTRAR TODAS AS PUBLICAÇÕES */

function mostrarLista(publicacoes, elemento) {
  elemento.innerHTML = "";

  publicacoes.forEach(publicacao => {
    const card = document.createElement("article");

    card.className = "publication-card";

    const imagem = document.createElement("img");
    imagem.src = publicacao.capa;
    imagem.alt = "Capa: " + publicacao.titulo;
    imagem.loading = "lazy";

    const titulo = document.createElement("h3");
    titulo.textContent = publicacao.titulo;

    const data = document.createElement("p");
    data.textContent = formatarData(publicacao.data);

    const link = document.createElement("a");
    link.href = publicacao.pdf;
    link.target = "_blank";
    link.rel = "noopener noreferrer";
    link.textContent = "LER PUBLICAÇÃO →";

    card.appendChild(imagem);
    card.appendChild(titulo);
    card.appendChild(data);
    card.appendChild(link);

    elemento.appendChild(card);
  });
}

/* FORMATAÇÃO DE DATA */

function formatarData(data) {
  const partes = data.split("-");

  if (partes.length !== 3) {
    return data;
  }

  const [ano, mes, dia] = partes;

  return `${dia}/${mes}/${ano}`;
}

/* CATÁLOGO VAZIO */

function mostrarEstadoVazio(lista, destaque) {
  lista.innerHTML = `
    <p>
      Nossa primeira edição está chegando.
      Em breve, novas publicações estarão disponíveis.
    </p>
  `;

  destaque.innerHTML = `
    <div class="cover-placeholder">
      <span>LOLEK</span>
      <strong>ANÁLIZES</strong>
      <small>EM BREVE</small>
    </div>
  `;
}
