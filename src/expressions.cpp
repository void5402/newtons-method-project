#include "expressions.hpp"
#include <cmath>

float polynomial::f(float x){
    float tmp{0.f};
    for(int i = 0; i < a.size(); i++){
        tmp += a[i] * powf(x,i);
    }
    return tmp;
}

float polynomial::df(float x){
    float tmp{0.f};
    for(int i = 1; i < a.size(); i++){
        tmp += a[i] * i * powf(x,i-1); 
    }
    return tmp;
}