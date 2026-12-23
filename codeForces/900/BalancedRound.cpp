#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        long long x[n];
        for (int i = 0; i < n; i++)
            cin >> x[i];

        sort(x, x + n);
        long long count = 1;
        long long largest_length = 1;
        for (int i = 1; i < n; i++)
        {
            if (x[i] - x[i - 1] <= k)
                count++;
            else
                count = 1;
            largest_length = max(largest_length, count);
        }
        cout << n - largest_length << endl;
    }
    return 0;
}