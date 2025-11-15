cmake_minimum_required(VERSION 4.0)
project(Contacts_Book)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(Contacts_Book
        Contact.cpp
        Contact.h
        Main.cpp
        Utilities.cpp
        Utilities.h)
