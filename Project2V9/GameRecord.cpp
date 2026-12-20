/** @file GameRecord.cpp @author Bryson Bernard @brief Stores and reports the result and statistics of one completed game. */

#include "GameRecord.h"
#include <iostream>
#include <iomanip>

GameRecord::GameRecord()
{
    playerName = "Unknown";
    won = false;
    shots = 0;
    hits = 0;
    misses = 0;
    shipsSunk = 0;
    datePlayed = time(nullptr);
}

GameRecord::GameRecord(string name, bool result, int shots,
                       int hits, int misses, int shipsSunk)
{
    playerName = name;
    won = result;
    this->shots = shots;
    this->hits = hits;
    this->misses = misses;
    this->shipsSunk = shipsSunk;
    datePlayed = time(nullptr);
}

string GameRecord::getPlayerName() const
{
    return playerName;
}

bool GameRecord::getResult() const
{
    return won;
}

int GameRecord::getShots() const
{
    return shots;
}

int GameRecord::getHits() const
{
    return hits;
}

int GameRecord::getMisses() const
{
    return misses;
}

int GameRecord::getShipsSunk() const
{
    return shipsSunk;
}

time_t GameRecord::getDate() const
{
    return datePlayed;
}

double GameRecord::getAccuracy() const
{
    if (shots == 0)
    {
        return 0.0;
    }

    return static_cast<double>(hits) / shots * 100.0;
}

string GameRecord::getFormattedDate() const
{
    char buffer[40];

    tm* date = localtime(&datePlayed);

    if (date == nullptr)
    {
        return "Unknown date";
    }

    if (strftime(buffer, sizeof(buffer),
                 "%m/%d/%Y %I:%M %p", date) == 0)
    {
        return "Unknown date";
    }

    return string(buffer);
}

void GameRecord::displayRecord() const
{
    cout << "\nPlayer: " << playerName << endl;
    cout << "Date: " << getFormattedDate() << endl;

    if (won)
    {
        cout << "Result: Victory" << endl;
    }
    else
    {
        cout << "Result: Defeat" << endl;
    }

    cout << "Shots fired: " << shots << endl;
    cout << "Hits: " << hits << endl;
    cout << "Misses: " << misses << endl;
    cout << "Ships sunk: " << shipsSunk << endl;

    cout << fixed << setprecision(2);
    cout << "Accuracy: " << getAccuracy() << "%" << endl;
}

void GameRecord::setDate(time_t date)
{
    datePlayed = date;
}
