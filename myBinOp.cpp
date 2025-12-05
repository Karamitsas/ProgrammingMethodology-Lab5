#include "myBinOp.h"


double myBinOp::operator()(double gravityTotal, const Planet& planet){
    return gravityTotal + planet.getGravity();
}