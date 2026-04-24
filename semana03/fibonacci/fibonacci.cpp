#include <bits/stdc++.h>
using namespace std;

long fibonacci(long n, vector<long> &v)
{
    if (v[n] == -1)
        v[n] = fibonacci(n - 1, v) + fibonacci(n - 2, v);
    return v[n];
}

int main()
{
    int t;
    long n;
    vector<long> v;

    v.resize(61, -1);
    v[0] = 0;
    v[1] = 1;

    scanf("%d", &t);
    while (t--)
    {
        scanf("%ld", &n);

        printf("Fib(%ld) = %ld\n", n, fibonacci(n, v));
    }
}
