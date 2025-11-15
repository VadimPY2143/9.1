#include <cmath>
#include "input.h"
#include "series.h"
#include "table.h"

int main()
{
    double xp, xk, x, dx, eps;
    double S;
    int n;

    Input::getParameters(xp, xk, dx, eps);

    Table::printHeader();

    x = xp;
    while (x <= xk)
    {
        Series::calculateSeries(x, eps, S, n);
        Table::printRow(x, std::log(x), S, n);
        x += dx;
    }

    Table::printFooter();
    return 0;
}
