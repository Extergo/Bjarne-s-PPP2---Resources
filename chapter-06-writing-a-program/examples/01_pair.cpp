#include <iostream>
int main()
{
    double left = 0, right = 0;
    char op = '?';
    if (!(std::cin >> left >> op >> right)) {
        std::cerr << "Expected: number operator number\n";
        return 1;
    }
    if (op == '+') {
        std::cout << left + right << '\n';
    } else if (op == '-') {
        std::cout << left - right << '\n';
    } else {
        std::cerr << "Only + or - here\n";
        return 1;
    }
}
