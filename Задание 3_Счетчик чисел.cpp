#include <iostream>
#include <vector>
#include <algorithm>

class MultipleOf3Counter
{
private:
    int sum;
    int count;

public:
    MultipleOf3Counter()
    {
        sum = 0;
        count = 0;
    }

    void operator()(int number)
    {
        if (number % 3 == 0)
        {
            sum = sum + number;
            count = count + 1;
        }
    }

    int get_sum()
    {
        return sum;
    }

    int get_count()
    {
        return count;
    }
};

int main()
{
    std::vector<int> numbers = {4, 1, 3, 6, 25, 54};


    MultipleOf3Counter result = std::for_each(numbers.begin(), numbers.end(), MultipleOf3Counter());

    std::cout << "get_sum() = " << result.get_sum() << std::endl;
    std::cout << "get_count() = " << result.get_count() << std::endl;

    return 0;
}
