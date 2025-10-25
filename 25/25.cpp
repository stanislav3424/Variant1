#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<std::pair<int, int>> results;

    for (int num = 174457; num <= 174505; ++num)
    {
        int div1 = 0, div2 = 0;
        int count = 0;

        for (int d = 2; d * d <= num; ++d)
        {
            if (num % d == 0)
            {
                ++count;
                if (count == 1)
                {
                    div1 = d;
                    if (d * d != num)
                    {
                        div2 = num / d;
                        ++count;
                    }
                }
                else if (count == 2)
                {
                    div2 = d;
                }
                else
                {
                    break;
                }
            }
        }

        if (count == 2)
        {
            results.push_back({div1, div2});
        }
    }

    std::sort(results.begin(), results.end(), [](const std::pair<int, int>& a, const std::pair<int, int>& b) {
        return a.first * a.second < b.first * b.second;
    });

    for (const auto& p : results)
    {
        std::cout << p.first << " " << p.second << std::endl;
    }

    return 0;
}
