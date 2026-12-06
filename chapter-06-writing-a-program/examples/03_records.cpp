#include <iostream>
#include <vector>
class Symbol {
public:
    char kind;
    double number;
};
int main()
{
    std::vector<Symbol> symbols;
    symbols.push_back(Symbol{'n', 2.75});
    symbols.push_back(Symbol{'*', 0});
    symbols.push_back(Symbol{'n', 4});
    for (Symbol s : symbols) {
        if (s.kind == 'n')
            std::cout << "number " << s.number << '\n';
        else
            std::cout << "mark " << s.kind << '\n';
    }
}
