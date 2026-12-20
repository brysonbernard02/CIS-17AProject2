/** @file GameHistory.h @author Bryson Bernard @brief Loads, saves and summarizes completed matches in a text file. */

#ifndef GAMEHISTORY_H
#define GAMEHISTORY_H

#include "GameRecord.h"
#include <vector>
#include <string>

/** @brief Manages persistent match records and lifetime statistics. */
class GameHistory
{
private:
    string fileName; ///< Path to the text history file.
    vector<GameRecord> records; ///< Loaded or newly saved match records.

public:
    /** @brief Sets the history filename and loads previously saved records. */
    GameHistory();

    /** @brief Appends a completed game to disk and memory. @param record Completed match record. */
    void saveRecord(const GameRecord& record);
    /** @brief Reloads the record vector from the history file. */
    void loadRecords();
    /** @brief Prints all saved games and an overall summary. */
    void displayHistory() const;
    /** @brief Displays lifetime wins, losses, total shots and accuracy. */
    void displaySummary() const;
    /** @brief Prints the most recently loaded or saved game. */
    void displayLatestRecord() const;
};

#endif
