#include <iostream>
#include <vector>
#include <fstream>
#include "Contact.h"
#include "Utilities.h"

using namespace std;

int main()
{
    vector<Contact> contacts;
    loadFromFile(contacts);
    int action = 0;

    while (true)
    {
        printMenu();
        cout << "Enter action: ";
        cin >> action;

        if (action == 1)
        {
            addContact(contacts);
        }
        else if (action == 2)
        {
            viewContacts(contacts);
        }
        else if (action == 3)
        {
           deleteContact(contacts);
        }
        else if (action == 4)
        {
            saveToFile(contacts);
            return 0;
        }
    }
}
