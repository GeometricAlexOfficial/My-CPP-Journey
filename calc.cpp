#include <iostream>
#include <cstdlib>

int main() {
    double char1;
    char operation;
    double char2;

    while (true) {
        std::cout << "first character = ";
        std::cin >> char1;

        while (true) {
            std::cout << "operation [+ - * /] = ";
            std::cin >> operation;
            if (operation == '+' || operation == '-' || operation == '*' || operation == '/') {break;}
            else {std::cout << "\ninvalid character, please try again\n";}
        }
    
        std::cout << "second character = ";
        std::cin >> char2;
        std::cout << '\n';

        if (operation == '+') {
            std::cout << char1 << " + " << char2 << " = " << char1+char2 << std::endl;
        }
        if (operation == '-') {
            std::cout << char1 << " - " << char2 << " = " << char1-char2 << std::endl;
        }
        if (operation == '*') {
            std::cout << char1 << " * " << char2 << " = " << char1*char2 << std::endl;
        }
        if (operation == '/') {
            std::cout << char1 << " / " << char2 << " = " << char1/char2 << std::endl;
        }

        // std::cout << "[TEMPORAL DEBUG INFO]\nchar1=" << char1 << std::endl;
        // std::cout << "operation=" << operation << std::endl;
        // std::cout << "char2=" << char2 << std::endl;

        char calcAgain;
        while (true) {
            std::cout << "want to make another calculation? [y/n] ";
            std::cin >> calcAgain;
            if (calcAgain != 'y' && calcAgain != 'n') {
                std::cout << "\ninvalid response\n";
            }
            else {break;}
        }
        if (calcAgain == 'n') {break;}
    }
    return 0;
}