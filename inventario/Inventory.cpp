#include "Inventory.hpp"
#include <ios>
#include <iostream>
#include <limits>

void clear_buffer() {
  std::cin.clear();
  std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

std::string read_string(std::string const &label) {
  std::string line;
  std::cout << label;
  std::getline(std::cin, line);
  return line;
}

double read_double(std::string const &label) {
  double value;
  std::cout << label;
  std::cin >> value;
  clear_buffer();
  return value;
}

int read_int(std::string const &label) {
  int value;
  std::cout << label;
  std::cin >> value;
  clear_buffer();
  return value;
}

void message(std::string const &msg) {
  std::cout << msg << '\n';
  clear_buffer();
}

int Inventory::menu() {
  int option;
  std::string menu = " Inventario\n";
  menu += "1. Agregar producto\n";
  menu += "2. Eliminar por codigo\n";
  menu += "3. Listar productos\n";
  menu += "4. Valor del inventario\n";
  menu += "0. Salir\n";
  menu += " opcion: ";
  do {
    std::cout << " --- ... ---\n";
    option = read_int(menu);
    switch (option) {
    case 0:
      message("Saliendo...");
      break;
    case 1:
      addItem();
      break;
    case 2:
      deleteItem();
      break;
    case 3:
      showItems();
      break;
    case 4:
      showValue();
      break;
    default:
      message("Option incorrecta");
    }
    std::cout << " --- ... ---\n";
  } while (option != 0);
  return option;
}

void Inventory::addItem() {
  std::cout << "Ingrese los datos para el nuevo producto\n";
  std::string id = read_string("codigo: ");
  if (items.find(id) != items.end()) {
    message("Codigo ya registrado, no es posible crear producto");
    return;
  }
  std::string name = read_string("Nombre: ");
  double price = read_double("Precio: ");
  int stock = read_int("Stock inicial: ");
  items.emplace(id, Item{name, price, stock});
}

void Inventory::deleteItem() {
  std::cout << "Eliminar producto por codigo\n";
  std::string id = read_string("Codigo: ");
  auto n = items.erase(id);
  if (n == 0) {
    message("No se encuentra el codigo introducido");
  } else {
    message("Producto eliminado correctamente");
  }
}

void Inventory::showItems() const {
  std::cout << "Mostrar todos los productos registrados\n";
  if (items.empty()) {
    message("No hay productos registrados");
    return;
  }
  for (auto pair : items) {
    std::cout << pair.first << " - " << pair.second.name() << '\n';
  }
  message("Se han mostraado todos los productos");
}

void Inventory::showValue() const {
  if (items.empty()) {
    message("No hay productos registrados");
    return;
  }
  double total = 0.0;
  for (auto pair : items) {
    auto &item = pair.second;
    double subtotal = item.price() * item.stock();
    std::cout << item.name() << " - " << item.price();
    std::cout << " - " << item.stock() << " - " << subtotal << '\n';
    total += subtotal;
  }
  std::cout << "Valor total: " << total << '\n';
  message("");
}
