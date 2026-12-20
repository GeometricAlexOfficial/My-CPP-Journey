#include <iostream>
#include <thread> // Añadido para pausar el hilo
#include <chrono> // Añadido para medir en milisegundos
#include <cstdlib> // Para la función System()

int main() {
    system("clear");

    std::string hostname;
    std::string user;
    std::string priviledge;

    std::cout << "desired hostname: ";
    std::cin >> hostname;
    system("clear");
    
    std::cout << "desired username: ";
    std::cin >> user;

    if (user == "root") {
        priviledge = "#";
    }
    else {
        priviledge = "$";
    }
    
    int progress = 0;
    while (progress < 100) {
        progress = progress + 1;
        std::cout << "loading... " << progress << "%" << std::endl;
        std::this_thread::sleep_for(std::chrono::milliseconds(3));
        system("clear");
    }
    std::cout << "loading... 100% complete!\n";
    
    std::string cmd;

    while (true) {
        std::cout << hostname+"@"+ user + " " + priviledge + " ";
        std::cin >> cmd;

        if (cmd == "help") {
            std::cout << "Available command list:\n";
            std::cout << "------------------------------------------\n";
            std::cout << "help       --> Shows up this command list.\n";
            std::cout << "whoami     --> Prints current user.\n";
            std::cout << "fastfetch  --> Prints system information.\n";
            std::cout << "clear      --> Cleans the terminal.\n";
            std::cout << "exit       --> Exits the program.\n\n";
        }

        else if (cmd == "whoami") {
            std::cout << user << std::endl;
        }
        else if (cmd == "fastfetch") {
            std::cout << user + "@" + hostname << std::endl;
            std::cout << "-------------------\n";
            std::cout << "OS: C++ Environment\n";
        }
        else if (cmd == "clear") {
            system("clear");
        }
        else if (cmd == "exit") {
            break;
        }

        else {
            std::cout << "command unrecognized. (help?)\n";
        }
    }

    return 0;
}