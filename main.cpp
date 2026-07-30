#include <iostream>


void Data();
void Landing();
void Self ();
void Sensors ();

int main () {


    int input5;

    while(true) {

        std::cout << "1 = data_system || 2 = sensors_system || 3 = landing_system || 4 = self-destruction_system " << std::endl;
        if(!(std::cin >> input5)) {
            std::cout << "error" << std::endl;
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }


        if(input5 == 1) {
            Data();
        } else if(input5 == 2) {
            Sensors();
        } else if(input5 == 3) {
            Landing();
        } else if(input5 == 4) {
            Self();
        } else {

            std::cout << "error" << std::endl;
            continue;
        }
     }


}