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

int main() { return 0; }
