#include <bits/stdc++.h>
using namespace std;

bool compare(pair<int, int> a, pair<int, int> b) { return a.second < b.second; }

int main()
{
    int n, x, y, count, j;

    vector<pair<int, int>> v;

    cin >> n;

    // store all x and y, find min y ; verify if y >= xi

    while (n--)
    {
        cin >> x >> y;
        v.push_back(make_pair(x, y));
    }

    // bsearch in v_y for finding min_y for each round (less than all elements,
    // except for y_0)

    sort(v.begin(), v.end(), compare);

    count = 1;

    j = 0;

    for (int i = 1; i < v.size(); i++)
    {
        if (v[i].first >= v[j].second)
        {
            count++;
            j = i;
        }
    }

    cout << count << endl;
}
