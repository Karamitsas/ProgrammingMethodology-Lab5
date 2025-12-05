#include <string>


#ifndef PLANET_H
#define PLANET_H

class Planet {
    public:

        Planet(std::string name, double gravity);
        Planet() = default;
        
        void print() const;
        bool operator ==(Planet& planet) const;
        std::string getName() const;
        void setGravity(double gravity);
        void setName(std::string name);
        double getGravity() const;
    private:
        std::string name;
        double gravity;
};


#endif