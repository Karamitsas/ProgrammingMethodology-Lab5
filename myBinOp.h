#include "planet.h"

#ifndef MYBINOP_H
#define MYBINOP_H

class myBinOp{
    public:
        double operator()(double gravityTotal, const Planet& planet);

    private:

};


#endif