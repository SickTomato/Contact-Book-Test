#pragma once
#include <vector>
#include "Contact.h"

using namespace std;

void printMenu();
void addContact(vector<Contact> &contacts);
void viewContacts(const vector<Contact> &contacts);
void saveToFile(const vector<Contact> &contacts);
void loadFromFile(vector<Contact> &contacts);
void deleteContact(vector<Contact> &contacts);