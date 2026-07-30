#include <iostream>

void Self () {

    std::string input4;
    std::string q;

    while (true) {

        std::cout << "Do you want to activate self-destruct (yes/no) " << std::endl;
        if(!(std::cin >> input4)) {

            std::cout << "error" << std::endl;
            std::cin.clear();
            std::cin.ignore(1000, '\n') ;
            continue;
        } 


        if(input4 == "yes" || input4 == "Yes") {

            std::cout << "self-destruction activated " << std::endl;
            break;
        } else if(input4 == "no" || input4 == "No") {
            std::cout << "self-destruction has been deactivated " << std::endl;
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