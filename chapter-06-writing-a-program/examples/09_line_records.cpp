#include <iostream>
#include <sstream>
#include <string>
int main()
{
    std::string line;
    while (std::getline(std::cin, line)) {
        std::istringstream record(line);
        std::string station, action, extra;
        if (record >> station >> action && !(record >> extra))
            std::cout << station << ": " << action << '\n';
        else
            std::cout << "Expected two words\n";
    }
}
