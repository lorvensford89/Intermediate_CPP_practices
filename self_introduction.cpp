#include <iostream>
#include <string>


int main() {
  
    std::string firstname;
    std::string lastname;
    int age(21);

    std::cout << "******** SELF-INTRODUCTION *********" << std::endl;

    std::cout << "Enter the first name: ";
    getline(std::cin, firstname);
    while (firstname != "Lorvensford") {
        std::cout << "Wrong! Try again: ";
        getline(std::cin, firstname);
    }


    std::cout << "Enter the last name: ";
    getline(std::cin, lastname);
    while (lastname != "Louis") {
        std::cout << "Wrong! Try again: ";
        getline(std::cin, lastname);
    }

    std::cout << "Enter the age: ";
    std::cin >> age;
    while (age != 21) {
        std::cout << "Wrong! Try again: ";
        std::cin >> age;
    }

    std::cout << "== == == == == == == == == == == ==" << std::endl;
    std::cout << "FIRST NAME: " << firstname << std::endl;
    std::cout << "LAST NAME: " << lastname << std::endl;
    std::cout << "AGE: " << age << std::endl;
    std::cout << "== == == == == == == == == == == ==" << std::endl;

    return 0;
}
