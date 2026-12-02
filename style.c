
/* =====================================
   LOLEK ANÁLIZES
   DESIGN EDITORIAL DE LUXO
===================================== */

:root {
  --background: #f5f1e9;
  --white: #ffffff;
  --black: #171714;
  --gray: #77736c;
  --gold: #a58a5a;
  --border: #ded8cc;

  --font-title: "Playfair Display", Georgia, serif;
  --font-text: "Inter", Arial, sans-serif;
}

* {
  margin: 0;
  padding: 0;
  box-sizing: border-box;
}

html {
  scroll-behavior: smooth;
}

body {
  background: var(--background);
  color: var(--black);
  font-family: var(--font-text);
  line-height: 1.6;
}

/* CABEÇALHO */

.header {
  width: 100%;
  min-height: 90px;
  padding: 24px 7%;
  display: flex;
  align-items: center;
  justify-content: space-between;
  gap: 30px;
  border-bottom: 1px solid var(--border);
  background: var(--background);
}

.logo {
  color: var(--black);
  font-family: var(--font-title);
  font-size: 25px;
  font-weight: 700;
  letter-spacing: 1px;
  text-decoration: none;
  white-space: nowrap;
}

.logo span {
  color: var(--gold);
}

.navigation {
  display: flex;
  align-items: center;
  gap: 30px;
}

.navigation a {
  color: var(--black);
  font-size: 10px;
  font-weight: 600;
  letter-spacing: 1.5px;
  text-decoration: none;
  transition: color 0.3s ease;
}

.navigation a:hover {
  color: var(--gold);
}

/* DESTAQUE PRINCIPAL */

.hero {
  min-height: 650px;
  padding: 75px 10%;
  display: grid;
  grid-template-columns: 1fr 0.8fr;
  align-items: center;
  gap: 70px;
}

.hero-content {
  max-width: 560px;
}

.eyebrow {
  margin-bottom: 22px;
  color: var(--gold);
  font-size: 10px;
  font-weight: 700;
  letter-spacing: 3px;
}

.hero h1 {
  margin-bottom: 25px;
  font-family: var(--font-title);
  font-size: clamp(42px, 6vw, 76px);
  font-weight: 400;
  line-height: 1.08;
}

.hero-description {
  max-width: 430px;
  margin-bottom: 35px;
  color: var(--gray);
  font-size: 14px;
  line-height: 1.9;
}

.button {
  display: inline-block;
  padding: 16px 25px;
  background: var(--black);
  color: var(--white);
  font-size: 10px;
  font-weight: 600;
  letter-spacing: 1.5px;
  text-decoration: none;
  transition: background 0.3s ease;
}

.button:hover {
  background: var(--gold);
}

/* CAPA DE DESTAQUE */

.hero-cover {
  width: 100%;
  max-width: 390px;
  min-height: 490px;
  justify-self: center;
  display: flex;
  align-items: center;
  justify-content: center;
  background: #ded5c6;
  box-shadow: 0 20px 50px rgba(0, 0, 0, 0.12);
  overflow: hidden;
}

.hero-cover img {
  width: 100%;
  height: 490px;
  display: block;
  object-fit: cover;
}

.cover-placeholder {
  width: 100%;
  min-height: 490px;
  padding: 35px 20px;
  display: flex;
  flex-direction: column;
  align-items: center;
  justify-content: center;
  text-align: center;
  color: var(--black);
}

.cover-placeholder span {
  font-family: var(--font-title);
  font-size: 55px;
  font-weight: 700;
  letter-spacing: 5px;
}

.cover-placeholder strong {
  color: var(--gold);
  font-family: var(--font-title);
  font-size: 30px;
  letter-spacing: 4px;
}

.cover-placeholder small {
  margin-top: 45px;
  font-size: 9px;
  letter-spacing: 3px;
}

/* PUBLICAÇÕES */

.publications {
  padding: 100px 8%;
  background: var(--white);
}

.section-heading {
  margin-bottom: 55px;
  text-align: center;
}

.section-heading h2,
.archive h2,
.about h2 {
  margin-bottom: 15px;
  font-family: var(--font-title);
  font-size: clamp(36px, 5vw, 54px);
  font-weight: 400;
}

.section-heading > p:last-child {
  color: var(--gray);
  font-size: 13px;
}

.publication-grid {
  display: grid;
  grid-template-columns: repeat(3, minmax(0, 1fr));
  gap: 35px;
}

.publication-card {
  min-width: 0;
  padding-bottom: 25px;
  border-bottom: 1px solid var(--border);
}

.publication-card img {
  width: 100%;
  aspect-ratio: 3 / 4;
  display: block;
  object-fit: cover;
  margin-bottom: 20px;
  background: var(--background);
}

.publication-card h3 {
  margin-bottom: 8px;
  font-family: var(--font-title);
  font-size: 23px;
  font-weight: 500;
}

.publication-card p {
  margin-bottom: 15px;
  color: var(--gray);
  font-size: 12px;
}

.publication-card a {
  color: var(--gold);
  font-size: 10px;
  font-weight: 700;
  letter-spacing: 1px;
  text-decoration: none;
}

.publication-card a:hover {
  color: var(--black);
}

/* ARQUIVO */

.archive {
  padding: 110px 10%;
  text-align: center;
  background: #eae3d7;
}

.archive > p:not(.eyebrow) {
  max-width: 500px;
  margin: 0 auto 25px;
  color: var(--gray);
  font-size: 14px;
}

.text-link {
  color: var(--black);
  font-size: 10px;
  font-weight: 700;
  letter-spacing: 2px;
  text-decoration: none;
}

/* SOBRE */

.about {
  padding: 110px 10%;
  text-align: center;
  background: var(--background);
}

.about > p:last-child {
  max-width: 650px;
  margin: 0 auto;
  color: var(--gray);
  font-size: 14px;
  line-height: 2;
}

/* RODAPÉ */

.footer {
  padding: 55px 20px 35px;
  display: flex;
  flex-direction: column;
  align-items: center;
  gap: 18px;
  background: var(--black);
  color: var(--white);
  text-align: center;
}

.footer .logo {
  color: var(--white);
}

.footer p {
  color: #c7bda9;
  font-size: 9px;
  letter-spacing: 3px;
}

.barcode {
  margin: 15px 0;
  padding: 12px 20px;
  background: var(--white);
  color: var(--black);
  font-family: monospace;
  font-size: 28px;
  letter-spacing: 2px;
}

.footer small {
  color: #aaa49a;
  font-size: 9px;
  letter-spacing: 1px;
}

/* RESPONSIVIDADE */

@media (max-width: 850px) {
  .header {
    flex-direction: column;
    padding: 22px 5%;
  }

  .navigation {
    justify-content: center;
    flex-wrap: wrap;
    gap: 16px;
  }

  .hero {
    grid-template-columns: 1fr;
    padding: 65px 7%;
    gap: 45px;
    text-align: center;
  }

  .hero-content {
    margin: 0 auto;
  }

  .hero-description {
    margin-left: auto;
    margin-right: auto;
  }

  .publication-grid {
    grid-template-columns: repeat(2, minmax(0, 1fr));
  }
}

@media (max-width: 520px) {
  .logo {
    font-size: 22px;
  }

  .navigation {
    gap: 12px;
  }

  .navigation a {
    font-size: 9px;
  }

  .hero {
    min-height: auto;
    padding: 55px 6%;
  }

  .hero-cover {
    max-width: 300px;
    min-height: 390px;
  }

  .hero-cover img,
  .cover-placeholder {
    height: 390px;
    min-height: 390px;
  }

  .cover-placeholder span {
    font-size: 42px;
  }

  .publication-grid {
    grid-template-columns: 1fr;
  }

  .publications {
    padding: 75px 7%;
  }

  .archive,
  .about {
    padding: 75px 7%;
  }
}
