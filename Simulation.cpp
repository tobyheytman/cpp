#include "Simulation.h"

namespace Quant {

    template <typename T>
    MonteCarloEngine<T>::MonteCarloEngine(int iterations) 
        : m_iterations(iterations) {
        std::random_device rd;
        m_gen.seed(rd());
    }

    template <typename T>
    T MonteCarloEngine<T>::estimate_pi() {
        std::uniform_real_distribution<T> dist(0.0, 1.0);
        int inside_circle = 0;

        for (int i = 0; i < m_iterations; ++i) {
            T x = dist(m_gen);
            T y = dist(m_gen);
            if (x*x + y*y <= 1.0) { // Simpler math: circle at origin
                inside_circle++;
            }
        }
        return static_cast<T>(4.0 * inside_circle / m_iterations);
    }

    // Explicitly tell the compiler which types to prepare
    template class MonteCarloEngine<double>;
    template class MonteCarloEngine<float>;

} // namespace Quant