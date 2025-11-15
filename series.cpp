#include "series.h"
#include <cmath>

namespace Series {
    void calculateSeries(double x, double eps, double& S, int& n) {
        n = 0;
        double a = x - 1;
        S = a;

        do {
            n++;
            double R = -1 * (x - 1) * n / (n + 1);
            a *= R;
            S += a;
        } while (std::abs(a) >= eps);
    }
}
