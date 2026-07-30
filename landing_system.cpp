#include <iostream>


void Landing() {
    
    int drop[5] = {500, 400, 300, 200, 100};
    int input1;
    std::string q;

    while (true) {
        std::cout << "write the height: " << std::endl;
        if(!(std::cin >> input1)) {
            std::cout << "error" << std::endl;
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        } 

        if(input1 <= 0 ) {
            std::cout << "error" << std::endl;
            continue;
        }

        if(input1 == drop[4]) {
            std::cout << "the system was activated to prepare for landing " << std::endl;
        } else if (input1 < 100) {

            std::cout << "the landing system was activated " << std::endl;
        } else if (input1 >= 501) {
            std::cout << "the landing system is closed " << std::endl;
        } else if (input1 >= 100 && input1 <= 500) {
            std::cout << "the system was activated to prepare for landing " << std::endl;
        } else {
            std::cout << "error " << std::endl;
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