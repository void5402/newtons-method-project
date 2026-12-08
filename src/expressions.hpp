#include <vector>

class polynomial{
    private:
        //for example 5x^3 -2x + 1 will be stored as 1, -2, 0, 5
        std::vector<float> a;
    public:
        float f(float x);
        float df(float x);
        polynomial(std::initializer_list<float> tmp) : a(tmp) {};
};
