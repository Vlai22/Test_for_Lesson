#include <iostream>

int main()
{
    std::cout << "\nError\n";
    std::cout << "\033[2J\033[H" << std::flush;
    std::cout << "Press Enter to exit..." << std::endl;
    return 0;
}