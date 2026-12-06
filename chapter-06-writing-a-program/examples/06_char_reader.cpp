#include <iostream>
int main()
{
    char first = '?';
    if (!(std::cin >> first)) return 1;
    if ((first < '0' || first > '9') && first != '.') {
        std::cerr << "Not a numeric start\n";
        return 1;
    }
    if (!std::cin.putback(first)) return 1;
    double distance = 0;
    if (!(std::cin >> distance)) {
        std::cerr << "Malformed number\n";
        return 1;
    }
    char unit = '?';
    if (!(std::cin >> unit) || unit != 'm') {
        std::cerr << "Expected m\n";
        return 1;
    }
    std::cout << distance << " metres\n";
}
