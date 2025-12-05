#include "myUnOp.h"
#include "planet.h"

double myUnOp::operator()(const Planet& planet){
    return planet.getGravity();
}