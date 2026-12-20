/** @file Menu.h @author Bryson Bernard @brief Displays menu options and starts fresh games or shows stored results. */

#ifndef MENU_H
#define MENU_H

/** @brief Provides the console menu and creates fresh objects for each new match. */
class Menu
{
private:
    /** @brief Prints the available menu options. */
    void displayMenu() const;
    /** @brief Validates a menu selection. @return An integer from 1 through 5. */
    int getChoice() const;
    /** @brief Constructs new players and runs a match. */
    void startGame() const;
    /** @brief Displays saved game records. */
    void viewHistory() const;
    /** @brief Explains placement, combat, symbols and victory rules. */
    void displayInstructions() const;

public:
    /** @brief Repeats menu actions until the exit option is selected. */
    void run();
};

#endif
