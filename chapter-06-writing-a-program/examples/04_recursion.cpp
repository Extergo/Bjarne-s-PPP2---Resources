#include <iostream>
int stairs(int n)
{
    std::cout << "enter " << n << '\n';
    if (n == 0) return 0;
    int result = 1 + stairs(n - 1);
    std::cout << "leave " << n << ": " << result << '\n';
    return result;
}
int main()
{
    int n = 0;
    if (!(std::cin >> n) || n < 0 || n > 20) {
        std::cerr << "Expected integer from 0 to 20\n";
        return 1;
    }
    int result = stairs(n);
    std::cout << "height " << result << '\n';
}
