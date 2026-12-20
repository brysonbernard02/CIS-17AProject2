/** @file main.cpp @author Bryson Bernard @brief Program entry point; seeds random numbers and launches the menu. */

#include "Menu.h"
#include <cstdlib>
#include <ctime>

/** @brief Seeds the generator and runs the menu. @return Zero on normal exit. */
int main()
{
    srand(static_cast<unsigned>(time(nullptr)));

    Menu menu;

    menu.run();

    return 0;
}
