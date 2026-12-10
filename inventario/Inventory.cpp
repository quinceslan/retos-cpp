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

int Inventory::menu() {
  int option;
  std::string id;

  return option;
}
