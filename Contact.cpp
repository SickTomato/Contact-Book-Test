#include "Contact.h"
#include <utility>

using namespace std;

Contact::Contact(string n, string pn)
    : name(move(n)), phoneNumber(move(pn))
{
}

void Contact::display() const
{
    cout << "Name: " << name << endl;
    cout << "Phone: " << phoneNumber << endl;
}

string Contact::getName() const
{
    return name;
}

string Contact::getPhoneNumber() const
{
    return phoneNumber;
}
