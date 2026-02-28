#include <iostream>
#include <utility>

template <typename T>
class table
{
private:
    T** data;
    int rows;
    int cols;

public:
    table(int rows, int cols)
    {
        this->rows = rows;
        this->cols = cols;

        data = new T*[rows];
        for (int i = 0; i < rows; i++)
        {
            data[i] = new T[cols];
            for (int j = 0; j < cols; j++)
            {
                data[i][j] = T();
            }
        }
    }

    ~table()
    {
        for (int i = 0; i < rows; i++)
        {
            delete[] data[i];
        }
        delete[] data;
    }

    table(const table& other)
    {
        rows = other.rows;
        cols = other.cols;
        data = new T*[rows];
        for (int i = 0; i < rows; i++)
        {
            data[i] = new T[cols];
            for (int j = 0; j < cols; j++)
            {
                data[i][j] = other.data[i][j];
            }
        }
    }

    table& operator=(const table& other)
    {
        if (this == &other) return *this;

        for (int i = 0; i < rows; i++)
            delete[] data[i];
        delete[] data;

        rows = other.rows;
        cols = other.cols;
        data = new T*[rows];
        for (int i = 0; i < rows; i++)
        {
            data[i] = new T[cols];
            for (int j = 0; j < cols; j++)
                data[i][j] = other.data[i][j];
        }
        return *this;
    }

    T* operator[](int row)
    {
        return data[row];
    }

    const T* operator[](int row) const
    {
        return data[row];
    }

    std::pair<int, int> Size() const
    {
        return std::make_pair(rows, cols);
    }
};

int main()
{
    auto test = table<int>(2, 3);
    test[0][0] = 4;
    std::cout << test[0][0];

    return 0;
}
