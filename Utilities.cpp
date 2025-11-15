#include <string>
#include <iostream>
#include <vector>
#include <limits>
#include <fstream>
#include "Contact.h"
#include "Utilities.h"

using namespace std;

void saveToFile(const vector<Contact> &contacts)
{
    ofstream file_writer("contacts.txt");

    if (file_writer.is_open())
    {

        for (const Contact &contact : contacts)
        {

            file_writer << contact.getName() << endl;
            file_writer << contact.getPhoneNumber() << endl;
        }
    }
}

void loadFromFile(vector<Contact> &contacts)
{

    ifstream file_reader("contacts.txt");

    string name;
    string phone;

    while (getline(file_reader, name))
    {

        if (getline(file_reader, phone))
        {

            contacts.emplace_back(name, phone);
        }
        else
        {

            break;
        }
    }
}

void printMenu()
{
    cout << "1. Add contact" << endl;
    cout << "2. View contacts" << endl;
    cout << "3. Delete contact" << endl;
    cout << "4. Exit" << endl;
}

void addContact(vector<Contact> &contacts)
{
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string name;
    cout << "Enter name: ";
    getline(cin, name);

    string phoneNumber;
    cout << "Enter phone number: ";
    getline(cin, phoneNumber);

    contacts.emplace_back(name, phoneNumber);
}

void deleteContact(vector<Contact> &contacts)
{
    if (contacts.empty())
    {
        cout << "Contacts Book are empty" << endl;
        return;
    }
    cout << "--- Select contact to delete ---" << endl;
    for (int i = 0; i < contacts.size(); ++i)
    {
        cout << (i + 1) << ". ";
        contacts[i].display();
        cout << "--------------------" << endl;
    }

    int choice = 0;
    cout << "Enter the number of the contact to delete (0 to cancel): ";
    cin >> choice;

    if (choice > 0 && choice <= contacts.size())
    {
        int indexToDelete = choice - 1;
        contacts.erase(contacts.begin() + indexToDelete);
        cout << "Contact #" << choice << " deleted." << endl;
    }
    else if (choice == 0)
    {
        cout << "Deletion canceled." << endl;
    }
    else
    {
        cout << "Invalid number. No contact deleted." << endl;
    }
}

void viewContacts(const vector<Contact> &contacts)
{
    if (contacts.empty())
    {
        cout << "Contact book is empty" << '\n' << endl;
        return;
    }
    cout << "--- Your contact list ---" << endl;
    for (int i = 0; i < contacts.size(); ++i)
    {
        cout << (i + 1) << ". ";
        contacts[i].display();
        cout << "--------------------" << endl;
    }
}