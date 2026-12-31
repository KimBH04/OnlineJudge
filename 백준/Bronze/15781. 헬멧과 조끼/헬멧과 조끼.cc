#include <iostream>

int main()
{
    int n, m;
    std::cin >> n >> m;

    int h = 0, a = 0;
    while (n-- > 0)
    {
        int x;
        std::cin >> x;
        if (h < x)
        {
            h = x;
        }
    }
    while (m-- > 0)
    {
        int y;
        std::cin >> y;
        if (a < y)
        {
            a = y;
        }
    }

    std::cout << h + a << std::endl;
    return 0;
}