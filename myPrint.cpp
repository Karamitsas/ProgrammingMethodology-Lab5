
#include "myPrint.h"

void myPrint::operator()(Planet& planet){
    std::cout << "Name: " << planet.getName() << " -- Gravity: " << planet.getGravity() << "\n";
}