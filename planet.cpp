#include "planet.h"
#include <iostream>

Planet::Planet(std::string name, double gravity): name(name), gravity(gravity){};

bool Planet::operator==(Planet& planet) const{
    if(this->name == planet.name){
        return true;
    }
    return false;
};

void Planet::print() const {
    std::cout << "Name: " << name << " - Gravity: " << gravity << "\n"; 
}

std::string Planet::getName() const {
    return name;
}

double Planet::getGravity() const {
    return gravity;
}

void Planet::setGravity(double gravity){
    this->gravity = gravity;
}

void Planet::setName(std::string name){
    this->name = name;
}