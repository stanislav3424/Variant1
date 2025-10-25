#include <algorithm>
#include <fstream>
#include <iostream>
#include <string>

int main()
{
    std::ifstream file("24.txt");
    if (!file)
        return 1;
    std::string s;
    file >> s;

    int max_len = 0;
    int current_len = 0;

    for (auto it = s.begin(); it != s.end(); ++it)
    {
        ++current_len;

        if (current_len >= 4 && *std::prev(it, 3) == 'X' && *std::prev(it, 2) == 'Z' && *std::prev(it, 1) == 'Z' &&
            *it == 'Y')
            current_len = 3;

        max_len = std::max(max_len, current_len);
    }

    std::cout << max_len << std::endl;
    return 0;
}