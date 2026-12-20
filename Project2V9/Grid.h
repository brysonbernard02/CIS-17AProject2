/** @file Grid.h @author Bryson Bernard @brief Fixed-size generic grid used to store board symbols and fleet indices. */

#ifndef GRID_H
#define GRID_H

/** @brief Generic 10 by 10 grid. @tparam T Type stored in each cell. */
template <class T>
class Grid
{
private:
    T data[10][10]; ///< Fixed-size two-dimensional storage.

public:
    /** @brief Accesses a writable row. @param row Row index from 0 through 9. @return Pointer to the first cell. */
    T* operator[](int row)
    {
        return data[row];
    }

    /** @brief Accesses a read-only row. @param row Row index from 0 through 9. @return Pointer to the first cell. */
    const T* operator[](int row) const
    {
        return data[row];
    }
};

#endif
