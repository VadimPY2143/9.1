#include "table.h"
#include <iostream>
#include <iomanip>

namespace Table {
    void printHeader() {
        std::cout << std::fixed;
        std::cout << "-----------------------------------------------------" << std::endl;
        std::cout << "|" << std::setw(7) << "x"
                  << " |" << std::setw(15) << "ln(x)"
                  << " |" << std::setw(15) << "S"
                  << " |" << std::setw(7) << "n"
                  << " |" << std::endl;
        std::cout << "-----------------------------------------------------" << std::endl;
    }

    void printRow(double x, double lnValue, double S, int n) {
        std::cout << "|" << std::setw(7) << std::setprecision(2) << x
                  << " |" << std::setw(15) << std::setprecision(8) << lnValue
                  << " |" << std::setw(15) << std::setprecision(8) << S
                  << " |" << std::setw(7) << n
                  << " |" << std::endl;
    }

    void printFooter() {
        std::cout << "-----------------------------------------------------" << std::endl;
    }
}
