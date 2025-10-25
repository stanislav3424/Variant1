#include <iostream>
#include <vector>

int countWays(int start, int end)
{
    std::vector<int> ways(end + 1, 0);
    ways[start] = 1;

    for (int number = start + 1; number <= end; ++number)
    {
        ways[number] += ways[number - 1];
        ways[number] += ways[number - 2];
        if (number % 2 == 0)
        {
            ways[number] += ways[number / 2];
        }
    }

    return ways[end];
}

int main()
{
    const int startNumber = 3;
    const int middleNumber = 10;
    const int endNumber = 12;

    int waysToMiddle = countWays(startNumber, middleNumber);
    int waysFromMiddle = countWays(middleNumber, endNumber);

    int AllPrograms = waysToMiddle * waysFromMiddle;

    std::cout << AllPrograms << std::endl;

    return 0;
}