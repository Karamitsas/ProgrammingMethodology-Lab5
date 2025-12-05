#include "planet.h"
#include "strongerThan.h"

strongerThan::strongerThan(double gravity) : gravity(gravity){  }

bool strongerThan::operator()(const Planet& planet){
    if(planet.getGravity() > gravity){
        return true;
    } 
    return false;
}