#pragma once
#include "Item.hpp"

#include <map>
#include <string>

class Inventory {
public:
  int menu();

private:
  std::map<std::string, Item> items;

  void addItem();
  void deleteItem();
  void showItems() const;
  void showValue() const;
};
