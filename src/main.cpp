#include "expressions.hpp"
#include <cmath>
#include <print>

int main(int, char **) {
  std::print("Started!\n");
  polynomial m{-4, 0, 1};
  float t{-1.f}, tp{0.f};
  while (fabs(t - tp) > 0.001) {
    tp = t;
    t = t - (m.f(t) / m.df(t));
    std::print("{}\n\r", t);
  }
  std::print("aproximated root is {}\n", t);
  return 0;
}