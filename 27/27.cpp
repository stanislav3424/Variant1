#include <algorithm>
#include <fstream>
#include <iostream>
#include <vector>

int main()
{
    for (std::string str : {"27-A_demo.txt", "27-B_demo.txt"})
    {
        std::ifstream File(str);
        if (!File)
            return 1;
        int size;
        File >> size;
        std::vector<int> arr;
        size_t sum = 0;

        for (int i = 0; i < size; ++i)
        {
            int a, b;
            File >> a >> b;
            sum += std::max(a, b);
            int diff = abs(a - b);
            if (diff % 3)
                arr.push_back(diff);
        }

        if (sum % 3 == 0)
        {
            std::sort(arr.begin(), arr.end());
            sum -= arr[0];
        }

        std::cout << sum << std::endl;
    }
    return 0;
}