#include <iostream>
#include <string>
using namespace std;

class Contact {
public:
  Contact(int phone, string const &name, string const &email)
      : mPhone{phone}, mName{name}, mEmail{email} {}
  int phone() const noexcept { return mPhone; }
  string const &name() const noexcept { return mName; }
  string const &email() const noexcept { return mEmail; }

private:
  int mPhone;
  string mName, mEmail;
};

int main() {
  int option;
  string menu = " Mi agenda\n";
  menu += "1. Agregar contacto\n";
  menu += "2. Buscar por nombre\n";
  menu += "3. Eliminar contacto\n";
  menu += "4. Mostrar agenda\n";
  menu += "0. Salir\n";
  menu += " opcion: ";
  do {
    cout << menu;
    cin >> option;
    switch (option) {
    case 0:
      cout << "Saliendo...\n";
      break;
    default:
      cout << "Opcion incorrecta, intente de nuevo\n";
    }
  } while (option != 0);
  return option;
}
