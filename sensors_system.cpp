#include <iostream> 


void Sensors () {

    int input2;
    std::string q;

    while(true) {

        std::cout << "write the temperature: " << std::endl;
        if (!(std::cin >> input2)) {
            std::cout << "error" << std::endl;
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        } 

        if(input2 <= 0) {
            std::cout << "error" << std::endl;
            continue;
        }

        if(input2 >= 2000) {

            std::cout << "cooling system has been activated " << std::endl;

        } else if (input2 >= 1000 && input2 <= 2000) {
            std::cout << "part of the cooling system has been activated " << std::endl;
        }
        
        else if (input2 < 1000) {
            std::cout << "the cooling system have been shut down " << std::endl;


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