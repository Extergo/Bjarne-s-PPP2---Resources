#include <iostream>
#include <stdexcept>
#include <string>

int sequence(const std::string& s, std::size_t& p);
int item(const std::string& s, std::size_t& p)
{
    if (p == s.size()) throw std::runtime_error("item missing");
    char c = s[p++];
    if (c == '.') return 1;
    if (c == '[') {
        int count = sequence(s, p);
        if (p == s.size() || s[p] != ']')
            throw std::runtime_error("closing bracket missing");
        ++p;
        return count;
    }
    throw std::runtime_error("unexpected item");
}
int sequence(const std::string& s, std::size_t& p)
{
    int count = 0;
    while (p < s.size() && s[p] != ']')
        count += item(s, p);
    return count;
}
int main()
{
    std::string s;
    if (!std::getline(std::cin, s) || s.size() > 100) {
        std::cerr << "Expected a line of at most 100 characters\n";
        return 1;
    }
    std::size_t p = 0;
    try {
        int count = sequence(s, p);
        if (p != s.size()) throw std::runtime_error("extra bracket");
        std::cout << "dots " << count << '\n';
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 1;
    }
}
