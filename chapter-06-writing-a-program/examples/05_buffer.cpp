#include <iostream>
#include <sstream>
#include <stdexcept>
class Ticket_stream {
public:
    int get();
    void putback(int item);
private:
    bool full {false};
    int saved {0};
    std::istringstream source {"12 34"};
};
int Ticket_stream::get()
{
    if (full) {
        full = false;
        return saved;
    }
    int item = 0;
    if (!(source >> item)) throw std::runtime_error("empty");
    return item;
}
void Ticket_stream::putback(int item)
{
    if (full) throw std::runtime_error("already full");
    saved = item;
    full = true;
}
int main()
{
    Ticket_stream tickets;
    try {
        int a = tickets.get();
        std::cout << a << '\n';
        tickets.putback(a);
        std::cout << tickets.get() << '\n';
        std::cout << tickets.get() << '\n';
        tickets.get(); // demonstrate controlled exhaustion
    } catch (const std::exception& e) {
        std::cout << e.what() << '\n';
    }
}
