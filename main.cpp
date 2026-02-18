#include <iostream>
#include "Simulation.h"

int main() {
    Quant::MonteCarloEngine<double> engine(1'000'000);

    std::cout << "Running Quant Engine..." << std::endl;
    double pi = engine.estimate_pi();

    std::cout << "Result: " << pi << std::endl;

    return 0;
}