#include "planet.h"

#ifndef MYUNOP_H
#define MYUNOP_H

class myUnOp {
    public:
        double operator()(const Planet& planet);
};


#endif