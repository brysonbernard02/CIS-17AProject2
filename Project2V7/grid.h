#ifndef GRID_H
#define GRID_H

template <class T>
class Grid
{
private:
    T data[10][10];

public:
    T* operator[](int row)
    {
        return data[row];
    }

    const T* operator[](int row) const
    {
        return data[row];
    }
};

#endif