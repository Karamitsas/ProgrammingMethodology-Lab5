#include "planet.h"

#ifndef STRONGERTHAN_H
#define STRONGERTHAN_H

class strongerThan{
    public:

        strongerThan(double gravity);
        bool operator()(const Planet& planet);

    private:
        double gravity;

};


#endif