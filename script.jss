
const menuButton = document.querySelector(".menu-toggle");
const navigation = document.querySelector(".navigation");
const dropdownButton = document.querySelector(".dropdown-toggle");
const dropdownMenu = document.querySelector(".dropdown-menu");

// Menu para celular
menuButton.addEventListener("click", () => {
  const isOpen = navigation.classList.toggle("open");

  menuButton.setAttribute("aria-expanded", isOpen);
  menuButton.setAttribute(
    "aria-label",
    isOpen ? "Fechar menu" : "Abrir menu"
  );
});

// Menu Explore
dropdownButton.addEventListener("click", () => {
  const isOpen = dropdownMenu.classList.toggle("open");

  dropdownButton.setAttribute("aria-expanded", isOpen);
});

// Fecha o menu ao clicar fora dele
document.addEventListener("click", (event) => {
  if (!event.target.closest(".nav-dropdown")) {
    dropdownMenu.classList.remove("open");
    dropdownButton.setAttribute("aria-expanded", "false");
  }
});

// Fecha o menu mobile ao escolher uma página
navigation.querySelectorAll("a").forEach((link) => {
  link.addEventListener("click", () => {
    navigation.classList.remove("open");
    menuButton.setAttribute("aria-expanded", "false");
  });
});
