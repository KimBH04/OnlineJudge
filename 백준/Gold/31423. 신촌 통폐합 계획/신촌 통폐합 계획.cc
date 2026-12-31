#include <iostream>
#include <string>
#include <list>

using std::list;
using std::string;

int main()
{
    std::cin.tie(0);
    std::cout.tie(0);
    std::ios_base::sync_with_stdio(0);

    int n, a, b;
    std::cin >> n;

    list<string> *ll = new list<string>[n];
    for (int i = 0; i < n; i++)
    {
        string s;
        std::cin >> s;
        ll[i].push_back(s);
    }

    for (int i = 1; i < n; i++)
    {
        std::cin >> a >> b;
        a--;
        b--;

        ll[a].splice(ll[a].end(), ll[b]);
    }

    int first = -1;
    for (int i = 0; i < n; i++)
    {
        if (ll[i].size() > 0)
        {
            first = i;
            break;
        }
    }

    for (const auto &s : ll[first])
        std::cout << s;
    std::cout << '\n';

    delete[] ll;
    return 0;
}