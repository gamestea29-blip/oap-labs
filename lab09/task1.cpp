// ЛР09. Ряди, рекурентні формули й ітераційні цикли
// Олійник Святослав, група 21КІ, варіант 13
#include <cmath>
#include <iomanip>
#include <iostream>

int main() {
    constexpr double kX = 0.25;
    constexpr double kEps = 1e-6;
    constexpr int kMaxTerms = 1000;
    double term = 1.0;
    double sum = term;
    double bound = 0.0;
    int terms = 1;
    int n = 0;

    while (true) {
        double nextTerm = 0.0;
        nextTerm = term * kX / (n + 1.0);
        bound = std::fabs(nextTerm) /
                (1.0 - std::fabs(kX) / (n + 2.0));
        if (bound <= kEps) {
            std::cout << std::setprecision(12)
                      << "sum = " << sum << "\\n"
                      << "terms = " << terms << "\\n"
                      << "bound = " << bound << "\\n";
            return 0;
        }
        if (terms == kMaxTerms) {
            std::cout << "Not converged: term limit\\n";
            return 2;
        }
        sum += nextTerm;
        term = nextTerm;
        ++terms;
        ++n;
    }
}
