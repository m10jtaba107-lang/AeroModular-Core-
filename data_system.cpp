#include <iostream>
#include <windows.h>

void Data() {

    int input3;
    std::string q;
    while (true) {

        std::cout << "enter the data: " << std::endl;
        if(!(std::cin >> input3)) {

            std::cout << "error" << std::endl;
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        } 

        if(input3 <= 0) {

            std::cout << "error" << std::endl;
            continue;
        }

        if (input3 <= 150) {

            std::cout << "the data was sent " << std::endl;
        } else if(input3 > 150) {

            std::cout << "the data is bigger, transmission failed " << std::endl;
        } else {
            std::cout << "error" << std::endl;
            continue;
        } 

        std::cout << "Do you want to leave yhe system (yes/no)" << std::endl;
        if(!(std::cin >> q)) {
            std::cout << "error" << std::endl;
            break;

        }

        if(q == "yes" || q == "Yes") {

            std::cout << "ok" << std::endl;
            break;
        } 

        else if (q == "no" || q == "No") {
            std::cout << "ok" << std::endl;

        } else {
            std::cout << "error" << std::endl;
            break;
        }
    }
}