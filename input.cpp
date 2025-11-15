#include "input.h"
#include <iostream>

namespace Input {
    void getParameters(double& xp, double& xk, double& dx, double& eps) {
        std::cout << "xp = "; std::cin >> xp;
        std::cout << "xk = "; std::cin >> xk;
        std::cout << "dx = "; std::cin >> dx;
        std::cout << "eps = "; std::cin >> eps;
    }
}
