#include <iostream>
int main()
{
    double value = 0;
    while (true) {
        std::cin >> std::ws;
        if (std::cin.eof()) {
            std::cout << "End of input\n";
            return 0;
        }
        if (!(std::cin >> value)) {
            std::cerr << "Invalid number\n";
            return 1;
        }
        std::cout << "Read " << value << '\n';
    }
}
