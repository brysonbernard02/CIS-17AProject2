/** @file GameRecord.h @author Bryson Bernard @brief Stores and reports the result and statistics of one completed game. */

#ifndef GAMERECORD_H
#define GAMERECORD_H

#include <string>
#include <ctime>
using namespace std;

/** @brief Stores a completed match, its statistics and its timestamp. */
class GameRecord
{
private:
    string playerName; ///< Name of the human player.
    bool won; ///< True if the human won.
    int shots; ///< Number of valid attacks.
    int hits; ///< Successful attacks.
    int misses; ///< Missed attacks.
    int shipsSunk; ///< Destroyed enemy ships.
    time_t datePlayed; ///< Timestamp of the match.

public:
    /** @brief Initializes an empty record with the current time. */
    GameRecord();

    /** @brief Creates a match record.
     * @param name Player name.
     * @param result True for a win.
     * @param shots Valid shots.
     * @param hits Successful shots.
     * @param misses Missed shots.
     * @param shipsSunk Destroyed enemy ships. */
    GameRecord(string name, bool result, int shots,
               int hits, int misses, int shipsSunk);

    /** @brief Retrieves the player name. @return Player name. */
    string getPlayerName() const;
    /** @brief Retrieves the result. @return True for victory, false for defeat. */
    bool getResult() const;
    /** @brief Retrieves total shots. @return Shot count. */
    int getShots() const;
    /** @brief Retrieves successful shots. @return Hit count. */
    int getHits() const;
    /** @brief Retrieves missed shots. @return Miss count. */
    int getMisses() const;
    /** @brief Retrieves enemy ships sunk. @return Sunk ship count. */
    int getShipsSunk() const;
    /** @brief Retrieves the saved timestamp. @return Date and time of the match. */
    time_t getDate() const;

    /** @brief Calculates accuracy. @return Percent of shots that hit, or zero if no shots. */
    double getAccuracy() const;
    /** @brief Formats the timestamp for display. @return Readable date and time or Unknown date if conversion fails. */
    string getFormattedDate() const;

    /** @brief Prints the match result and performance statistics. */
    void displayRecord() const;
    /** @brief Restores the original saved timestamp. @param date Time of the completed match. */
    void setDate(time_t date);
};

#endif
