#pragma once
#include <string>

class Item {
public:
  Item(std::string const &name, double price, int stock)
      : mName{name}, mPrice{price}, mStock{stock} {}
  std::string const &name() const noexcept { return mName; }
  double price() const noexcept { return mPrice; }
  int stock() const noexcept { return mStock; }

private:
  std::string mName;
  double mPrice;
  int mStock;
};
