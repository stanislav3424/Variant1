#include <fstream>
#include <iostream>
#include <unordered_set>
#include <vector>

int main()
{
    std::ifstream File("26.txt");
    if (!File)
        return 1;
    int Size;
    File >> Size;

    std::unordered_set<long long> nums;
    std::vector<long long> nums2;

    for (long long Elem; File >> Elem;)
    {
        nums.insert(Elem);
        if (Elem % 2 == 0)
            nums2.push_back(Elem);
    }

    int count = 0;
    long long maxAvg = 0;

    for (const auto& a : nums2)
        for (const auto& b : nums2)
            if (&a < &b)
            {
                long long avg = (a + b) / 2;
                if (nums.count(avg))
                {
                    ++count;
                    if (avg > maxAvg)
                        maxAvg = avg;
                }
            }

    std::cout << count << std::endl;
    std::cout << maxAvg << std::endl;
    return 0;
}