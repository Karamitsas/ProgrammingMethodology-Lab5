#include "myFunc.h"

double myFunc::operator()(double gravity){
    return gravity - averageGravity;
};

myFunc::myFunc(double averageGravity): averageGravity(averageGravity){};