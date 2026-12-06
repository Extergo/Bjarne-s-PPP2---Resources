#include <iostream>
#include <limits>
int main()
{
    long long a = 0, b = 0;
    if (!(std::cin >> a >> b) || a < 0 || b < 0) {
        std::cerr << "Expected two nonnegative integers\n";
        return 1;
    }
    const long long cap = std::numeric_limits<long long>::max();
    if (b != 0 && a > cap / b) {
        std::cerr << "Product too large\n";
        return 1;
    }
    std::cout << a * b << '\n';
}
