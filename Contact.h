#pragma once

#include <string>
#include <iostream>

using namespace std;

class Contact
{
private:
    string name;
    string phoneNumber;

public:
    // Известие о существовании конструктора
    Contact(string n, string pn);

    // Сказали браткам что метод тоже не последний парень
    void display() const;

    // И геттеры тоже как бы парни заряженные
    std::string getName() const;
    std::string getPhoneNumber() const;
};