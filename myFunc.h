
#ifndef MYFUNC_H
#define MYFUNC_H

class myFunc{
    public:
        myFunc(double averageGravity);
        double operator()(double gravity);
        
    private:
        double averageGravity;
};




#endif