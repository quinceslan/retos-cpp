#include <iostream>
#include <string>
#include <vector>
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

void print(Contact const &contact) {
  cout << "Telefono: " << contact.phone() << '\n';
  cout << "Nombre  : " << contact.name() << '\n';
  cout << "Correo  : " << contact.email() << '\n';
}

vector<Contact> contacts;

void addContact() {
  cout << "Ingrese los datos del nuevo contacto:\n";
  int phone;
  cout << "telefono: ";
  cin >> phone;
  cin.ignore();
  for (Contact const &contact : contacts) {
    if (contact.phone() == phone) {
      cout << "Telefono ya registrado\n";
      return;
    }
  }
  string name, email;
  cout << "Nombre: ";
  getline(cin, name);
  cout << "Correo: ";
  getline(cin, email);
  contacts.emplace_back(phone, name, email);
  cout << "Contacto agregado correctamente\n";
}

void findContact() {
  cout << "Buscar contacto por nombre\n";
  string name;
  bool match = false;
  cout << "Ingrese nombre a buscar: ";
  getline(cin, name);
  for (Contact const &contact : contacts) {
    if (contact.name() == name) {
      cout << "Contacto encontrado:\n";
      print(contact);
      match = true;
    }
  }
  if (match == false) {
    cout << "El nombre no esta registrado\n";
  } else {
    cout << "Busqueda terminada\n";
  }
}

void deleteByName() {
  string name;
  cout << "Ingrese nombre a aliminar: ";
  getline(cin, name);
  for (auto pos = 0u; pos < contacts.size(); ++pos) {
    if (contacts[pos].name() == name) {
      cout << "eliminando...\n";
      print(contacts[pos]);
      contacts.erase(contacts.begin() + pos);
      cout << "Contacto eliminado correctamente\n";
      return;
    }
  }
  cout << "El contacto no esta registrado\n";
}

void deleteByPhone() {
  int phone;
  cout << "Ingrese telefono a eliminar: ";
  cin >> phone;
  cin.ignore();
  for (auto pos = 0u; contacts.size(); ++pos) {
    if (contacts[pos].phone() == phone) {
      cout << "Eliminando...\n";
      print(contacts[pos]);
      contacts.erase(contacts.begin() + pos);
      cout << "Contacto eliminado correctamente\n";
      return;
    }
  }
  cout << "El contacto no está registrado\n";
}

void deleteContact() {
  cout << "Eliminar contacto\n";
  cout << " 1. Por nombre  2. Por telefono\n";
  int option;
  cout << "opcion: ";
  cin >> option;
  cin.ignore();
  if (option == 1) {
    deleteByName();
  } else if (option == 2) {
    deleteByPhone();
  } else {
    cout << "Opcion incorrecta\n";
  }
}

void showContacts() {
  cout << "Mostrando contactos registrados:\n";
  if(contacts.empty()){
    cout << "La agenda esta vacia\n";
  }
  else{
    for(Contact const &contact: contacts){
      print(contact);
      cout << " ---\n";
    }
  }
}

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
    cin.ignore();
    switch (option) {
    case 0:
      cout << "Saliendo...\n";
      break;
    case 1:
      addContact();
      break;
    case 2:
      findContact();
      break;
    case 3:
      deleteContact();
      break;
    case 4:
      showContacts();
      break;
    default:
      cout << "Opcion incorrecta, intente de nuevo\n";
    }
    cout << " ... ... ... ...\n";
  } while (option != 0);
  return option;
}
