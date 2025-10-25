#include <algorithm>
#include <iostream>
#include <string>

int main()
{
    std::string Arr = "МАТВЕЙ";
    int count = 0;

    std::sort(Arr.begin(), Arr.end());
    do
    {
        if (*Arr.begin() == 'Й')
            continue;

        bool hasAE = false;
        for (auto it = Arr.begin(); it != std::prev(Arr.end()); ++it)
            if (*it == 'А' && *std::next(it) == 'Е')
            {
                hasAE = true;
                break;
            }

        if (!hasAE)
            ++count;

    } while (std::next_permutation(Arr.begin(), Arr.end()));

    std::cout << count;
    return 0;
}