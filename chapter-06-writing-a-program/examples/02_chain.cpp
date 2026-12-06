#include <iostream>
int main()
{
    double total = 0;
    if (!(std::cin >> total)) {
        std::cerr << "Expected starting number\n"; return 1;
    }
    char op = '?';
    while (std::cin >> op) {
        if (op == '#') {
            std::cout << "answer " << total << '\n';
            return 0;
        }
        double next = 0;
        if (!(std::cin >> next)) {
            std::cerr << "Expected next number\n"; return 1;
        }
        // Intentionally folds left to right, ignoring precedence.
        switch (op) {
        case '+': total += next; break;
        case '-': total -= next; break;
        case '*': total *= next; break;
        default: std::cerr << "Unsupported operator\n"; return 1;
        }
        std::cout << "running " << total << '\n';
    }
    std::cerr << "Missing #\n";
    return 1;
}
