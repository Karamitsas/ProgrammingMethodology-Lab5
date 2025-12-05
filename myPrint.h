#include <iostream>
#include "planet.h"

#ifndef MYPRINT_H
#define MYPRINT_H

class myPrint {
    public:
        void operator()(Planet& planet);
    private:

};


#endif