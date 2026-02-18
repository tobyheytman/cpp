#ifndef SIMULATION_H
#define SIMULATION_H

#include <random>
#include <vector>

namespace Quant {

    template <typename T>
    class MonteCarloEngine {
    public:
        MonteCarloEngine(int iterations);
        T estimate_pi();

    private:
        int m_iterations;
        std::mt19937 m_gen; 
    };

} 

#endif