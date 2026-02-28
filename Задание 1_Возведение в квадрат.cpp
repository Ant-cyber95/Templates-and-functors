#include <iostream>
#include <vector>

template <typename T>
T square(T value)
{
    return value * value;
}


template <typename T>
std::vector<T> square(const std::vector<T>& vec)
{
    std::vector<T> result;
    for (int i = 0; i < vec.size(); i++)
    {
        result.push_back(square(vec[i]));
    }
    return result;
}


template <typename T>
void printVector(const std::vector<T>& vec)
{
    for (int i = 0; i < vec.size(); i++)
    {
        std::cout << vec[i];
        if (i < vec.size() - 1)
        {
            std::cout << ", ";
        }
    }
    std::cout << std::endl;
}

int main()
{
    
    int num = 4;
    std::cout << "[IN]: " << num << std::endl;
    std::cout << "[OUT]: " << square(num) << std::endl;

    std::cout << std::endl;


    std::vector<int> vec = {-1, 4, 8};
    std::cout << "[IN]: ";
    printVector(vec);

    std::vector<int> result = square(vec);
    std::cout << "[OUT]: ";
    printVector(result);

    std::cout << std::endl;


    double num2 = 2.5;
    std::cout << "[IN]: " << num2 << std::endl;
    std::cout << "[OUT]: " << square(num2) << std::endl;

    std::cout << std::endl;


    std::vector<double> vec2 = {1.5, 2.0, 3.5};
    std::cout << "[IN]: ";
    printVector(vec2);

    std::vector<double> result2 = square(vec2);
    std::cout << "[OUT]: ";
    printVector(result2);

    return 0;
}
