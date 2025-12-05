
#include <iostream>
#include "planet.h"
#include <vector>
#include <cstdlib>
#include <algorithm>
#include "myPrint.h"
#include "strongerThan.h"
#include <numeric>
#include "myBinOp.h"
#include "myUnOp.h"
#include "myFunc.h"

struct equalsNameGravity{
    bool operator()(const Planet planet1, const Planet planet2){
        if( planet1.getName() == planet2.getName() && planet1.getGravity() == planet2.getGravity()){
            return true;
        } 
        return false;
    }
};

int main(){

    Planet planetsArr [] = {Planet("Earth", 9.81), Planet("Mars", 3.71), Planet("Venus", 8.87), 
    Planet("Jupiter", 24.79), Planet("Saturn", 10.44), Planet("Neptune", 11.15), Planet("Neptune", 11.15)};

    std::vector<Planet> planetsVec;
    planetsVec.insert(planetsVec.end(), planetsArr, planetsArr + sizeof(planetsArr) / sizeof(planetsArr[0]));
    for_each(planetsVec.begin(), planetsVec.end(), myPrint());
    
    const auto& it = std::find_if(planetsVec.begin(), planetsVec.end(), strongerThan(12.0));
    if( it != planetsVec.end()){
        std::cout << "Planet with a gravity stronger than 12 found! Planet : " << it->getName() << "\n";
    }

    
    std::cout << "Looking for same name objects in successive sequence.. \n";
    auto it2 = std::adjacent_find(planetsVec.begin(), planetsVec.end());
    if( it2 == planetsVec.end()){
        std::cout << "No match found \n";
    } else {
        std::cout << "First objects with same name in sequence successively are at position " << std::distance(planetsVec.begin(), it2) << ", Planet = " << it2->getName() << "\n";
    }

    //it2 -> setGravity(2.5);
    if(std::equal(planetsArr, planetsArr + sizeof(planetsArr) / sizeof(planetsArr[0]), planetsVec.begin(), planetsVec.end(), equalsNameGravity())){
        std::cout << "Array and Vector of planets are equal \n";
    } else {
        std::cout << "Array and Vector of planets are not equal \n"; 
    }

    Planet planetsArrSub[3];
    std::copy(planetsVec.begin() + 1, planetsVec.begin() + 4 , planetsArrSub);
    
    auto it3 = std::search(planetsVec.begin(), planetsVec.end(), planetsArrSub, planetsArrSub + sizeof(planetsArrSub) / sizeof(planetsArrSub[0]));
    if( it3 == planetsVec.end()){
        std::cout << "Sequence not found \n";
    } else {
        std::cout << "Sequence found: "<< std::distance(planetsVec.begin(), it3) << " to " << std::distance(it3 , it3 + sizeof(planetsArrSub) / sizeof(planetsArrSub[0])) << "\n";
        std::for_each(it3, it3 + sizeof(planetsArrSub) / sizeof(planetsArrSub[0]), myPrint());
    }

    double totalGravity = 0;
    totalGravity = std::accumulate(planetsVec.begin(), planetsVec.end(), 0.0 , myBinOp());
    std::cout << "Total Gravity: " << totalGravity << "\nAverage Gravity: " << totalGravity / planetsVec.size() << "\n";

    std::vector<double> v2(planetsVec.size());
    std::transform(planetsVec.begin(), planetsVec.end(), v2.begin(), myUnOp());

    std::cout << "Gravity values of v2: \n";
    for (auto grav : v2){
        std::cout << grav << " - ";
    }

    std::cout << "\nReplaced values of Planets gravity - averageGravity: \n";
    double averageGravity = totalGravity / planetsVec.size();
    std::transform(v2.begin(), v2.end(), v2.begin(), myFunc(averageGravity));

    for(auto grav: v2){
        std::cout << grav << " ";
    }

    std::cout << "\nSorting v2 ascendingly: \n";
    std::sort(v2.begin(), v2.end());
    for(auto grav: v2){
        std::cout << grav << " ";
    }
    
}