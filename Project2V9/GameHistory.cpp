/** @file GameHistory.cpp @author Bryson Bernard @brief Loads, saves and summarizes completed matches in a text file. */

#include "GameHistory.h"
#include <iostream>
#include <fstream>
#include <limits>

GameHistory::GameHistory()
{
    fileName = "battleship_records.txt";
    loadRecords();
}

void GameHistory::saveRecord(const GameRecord& record)
{
    ofstream file(fileName, ios::app);

    if (!file)
    {
        cout << "Error opening game history file!" << endl;
        return;
    }

    file << record.getPlayerName() << endl;
    file << record.getResult() << endl;
    file << record.getShots() << endl;
    file << record.getHits() << endl;
    file << record.getMisses() << endl;
    file << record.getShipsSunk() << endl;
    file << record.getDate() << endl;

    if (!file)
    {
        cout << "Error saving game record!" << endl;
        return;
    }

    file.close();

    records.push_back(record);

    cout << "Game record saved successfully!" << endl;
}

void GameHistory::loadRecords()
{
    records.clear();

    ifstream file(fileName);

    if (!file)
    {
        return;
    }

    string name;
    bool won;
    int shots;
    int hits;
    int misses;
    int shipsSunk;
    time_t date;

    while (getline(file, name))
    {
        if (!(file >> won >> shots >> hits
                   >> misses >> shipsSunk >> date))
        {
            cout << "Error reading game record!" << endl;
            break;
        }

        file.ignore(numeric_limits<streamsize>::max(), '\n');

        GameRecord record(name, won, shots, hits,
                          misses, shipsSunk);

        record.setDate(date);

        records.push_back(record);
    }

    file.close();
}

void GameHistory::displayHistory() const
{
    if (records.empty())
    {
        cout << "No previous games found." << endl;
        return;
    }

    cout << "\n========== GAME HISTORY ==========\n";

    for (size_t i = 0; i < records.size(); i++)
    {
        cout << "\nGame #" << i + 1 << endl;

        records[i].displayRecord();

        cout << "----------------------------------\n";
    }

    displaySummary();
}

void GameHistory::displaySummary() const
{
    int wins = 0;
    int losses = 0;
    int totalShots = 0;
    int totalHits = 0;

    for (size_t i = 0; i < records.size(); i++)
    {
        if (records[i].getResult())
        {
            wins++;
        }
        else
        {
            losses++;
        }

        totalShots += records[i].getShots();
        totalHits += records[i].getHits();
    }

    cout << "\n========== CAREER STATISTICS ==========\n";
    cout << "Total games: " << records.size() << endl;
    cout << "Wins: " << wins << endl;
    cout << "Losses: " << losses << endl;
    cout << "Total shots: " << totalShots << endl;
    cout << "Total hits: " << totalHits << endl;

    if (!records.empty())
    {
        double winRate =
            static_cast<double>(wins) / records.size() * 100;

        cout << "Win rate: " << winRate << "%" << endl;
    }

    if (totalShots > 0)
    {
        double accuracy =
            static_cast<double>(totalHits) / totalShots * 100;

        cout << "Overall accuracy: " << accuracy << "%" << endl;
    }
}

void GameHistory::displayLatestRecord() const
{
    if (records.empty())
    {
        cout << "No saved games found." << endl;
        return;
    }

    cout << "\n========== MOST RECENT GAME ==========\n";

    records.back().displayRecord();
}
