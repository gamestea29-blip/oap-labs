// ЛР10. Робота з одновимірними масивами
// Олійник Святослав, група 21КІ, варіант 13
#include <cmath>
#include <iomanip>
#include <iostream>
#include <vector>

int main() {
    constexpr int kMaxSize = 100;
    int temps[kMaxSize] = {};
    int n = 0;
    int t = 0;
    while (std::cin >> t) {
        if (t == 999) break;
        if (t < -100 || t > 100) {
            std::cout << "Error: temperature out of range\\n";
            return 1;
        }
        if (n == kMaxSize) {
            std::cout << "Error: too many readings\\n";
            return 1;
        }
        temps[n] = t;
        ++n;
    }
    if (!std::cin.eof() && std::cin.fail()) {
        std::cout << "Error: invalid input\\n";
        return 1;
    }
    if (n < 3) {
        std::cout << "Not enough data\\n";
        return 0;
    }
    int minValue = temps[0], maxValue = temps[0];
    long long total = 0;
    for (int i = 0; i < n; ++i) {
        total += temps[i];
        if (temps[i] < minValue) minValue = temps[i];
        if (temps[i] > maxValue) maxValue = temps[i];
    }
    const double result =
        static_cast<double>(total - minValue - maxValue) / (n - 2);
    std::cout << std::fixed << std::setprecision(2)
              << "trimmed avg = " << result << "\\n";
    return 0;
}
