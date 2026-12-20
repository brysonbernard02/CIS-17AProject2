/** @file Coordinate.h @author Bryson Bernard @brief Represents a validated zero-based board coordinate. */

#ifndef COORDINATE_H
#define COORDINATE_H

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

/** @brief Stores validated row and column indices in the range 0 through 9. */
class Coordinate
{
private:
    int col; ///< Zero-based column index.
    int row; ///< Zero-based row index.

public:
    /** @brief Parses a Battleship coordinate such as B3. @param position Coordinate text. @throws std::invalid_argument If the coordinate is invalid. */
    Coordinate(string position);
    /** @brief Constructs from indices.
     * @param row Zero-based row.
     * @param col Zero-based column.
     * @throws std::invalid_argument If either index is outside the board. */
    Coordinate(int row, int col);

    /** @brief Gets the column. @return Zero-based column index. */
    int getCol() const;
    /** @brief Gets the row. @return Zero-based row index. */
    int getRow() const;

    /** @brief Compares coordinates. @param other Coordinate to compare. @return True if both indices match. */
    bool operator==(const Coordinate& other) const;
    /** @brief Compares coordinates for inequality. @param other Coordinate to compare. @return True if either index differs. */
    bool operator!=(const Coordinate& other) const;

    /** @brief Writes a coordinate in Battleship notation.
     * @param out Output stream.
     * @param coord Coordinate to print.
     * @return The output stream. */
    friend ostream& operator<<(ostream& out, const Coordinate& coord);
};

#endif
