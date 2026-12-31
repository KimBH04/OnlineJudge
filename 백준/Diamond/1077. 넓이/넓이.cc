#include <iostream>
#include <vector>
#include <algorithm>

using std::vector;
using std::pair;
using ll = long long;
using lf = double;

ll n, m;
vector<pair<ll, ll>> a, b;

void input();
lf solve();
bool inner(pair<ll, ll> poll, vector<pair<ll, ll>> polygon);
bool cross(pair<pair<ll, ll>, pair<ll, ll>> A, pair<pair<ll, ll>, pair<ll, ll>> B, pair<lf, lf> *out);
vector<pair<lf, lf>> convex_hull(vector<pair<lf, lf>> polls);
lf ccwf(pair<lf, lf> a, pair<lf, lf> b, pair<lf, lf> c);
ll ccw(pair<ll, ll> a, pair<ll, ll> b, pair<ll, ll> c);

int main()
{
    input();
    std::printf("%.99f\n", solve());
    return 0;
}

void input()
{
    std::cin >> n >> m;

    a.resize(n);
    b.resize(m);
    for (ll i = 0; i < n; i++)
        std::cin >> a[i].first >> a[i].second;
    for (ll i = 0; i < m; i++)
        std::cin >> b[i].first >> b[i].second;
}

lf solve()
{
    vector<pair<lf, lf>> inner_polls;
    for (ll i = 0; i < n; i++)
        if (inner(a[i], b))
            inner_polls.push_back(a[i]);
    for (ll i = 0; i < m; i++)
        if (inner(b[i], a))
            inner_polls.push_back(b[i]);

    for (ll i = 0; i < n; i++)
    {
        for (ll j = 0; j < m; j++)
        {
            pair<lf, lf> out = { 0, 0 };
            if (cross({ a[i], a[(i + 1) % n] }, { b[j], b[(j + 1) % m] }, &out))
                inner_polls.push_back(out);
        }
    }

    auto convex = convex_hull(inner_polls);
    ll size = convex.size();
    lf res = 0.0;
    for (ll i = 0; i < size; i++)
    {
        auto a = convex[i], b = convex[(i + 1) % size];
        res += (a.first * b.second - a.second * b.first) * 0.5;
    }
    return res < 0.0 ? -res : res;
}

bool inner(pair<ll, ll> poll, vector<pair<ll, ll>> polygon)
{
    ll n = polygon.size();
    for (ll i = 0; i < n; i++)
    {
        if (cross({ poll, { poll.first + 1, 10000 } }, { polygon[i], polygon[(i + 1) % n] }, nullptr))
        {
            for (ll j = 0; j < n; j++)
            {
                if (j != i && cross({ poll, { poll.first + 1, 10000 } }, { polygon[j], polygon[(j + 1) % n] }, nullptr))
                    return false;
            }
            return true;
        }
    }

    return false;
}

bool cross(pair<pair<ll, ll>, pair<ll, ll>> A, pair<pair<ll, ll>, pair<ll, ll>> B, pair<lf, lf> *out)
{
    if (ccw(A.first, A.second, B.first) * ccw(A.first, A.second, B.second) > 0 ||
        ccw(B.first, B.second, A.first) * ccw(B.first, B.second, A.second) > 0)
        return false;

    ll a = A.second.second - A.first.second;
    ll b = A.first.first - A.second.first;
    ll c = B.second.second - B.first.second;
    ll d = B.first.first - B.second.first;

    ll den = (a * d) - (b * c);
    if (den == 0)
        return false;

    ll e = (a * A.first.first) + (b * A.first.second);
    ll f = (c * B.first.first) + (d * B.first.second);
    if (out != nullptr)
    {
        out->first = ((e * d) - (b * f)) / (lf)den;
        out->second = ((a * f) - (e * c)) / (lf)den;
    }
    return true;
}

vector<pair<lf, lf>> convex_hull(vector<pair<lf, lf>> polls)
{
    std::sort(polls.begin(), polls.end());

    vector<pair<lf, lf>> res;
    res.reserve(polls.size());
    for (const auto &p : polls)
    {
        while (res.size() >= 2 && ccwf(*(res.end() - 2), *(res.end() - 1), p) >= 0.0)
            res.pop_back();
        res.push_back(p);
    }

    vector<pair<lf, lf>> res_rev;
    res_rev.reserve(polls.size());
    std::reverse(polls.begin(), polls.end());
    for (const auto &p: polls)
    {
        while (res_rev.size() >= 2 && ccwf(*(res_rev.end() - 2), *(res_rev.end() - 1), p) >= 0.0)
            res_rev.pop_back();
        res_rev.push_back(p);
    }

    res.insert(res.end(), res_rev.begin(), res_rev.end());
    return res;
}

lf ccwf(pair<lf, lf> a, pair<lf, lf> b, pair<lf, lf> c)
{
    return (b.second - a.second) * (c.first - b.first) - (b.first - a.first) * (c.second - b.second);
}

ll ccw(pair<ll, ll> a, pair<ll, ll> b, pair<ll, ll> c)
{
    return (b.second - a.second) * (c.first - b.first) - (b.first - a.first) * (c.second - b.second);
}
