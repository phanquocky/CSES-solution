#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

int main()
{
    int n, x;
    cin >> n >> x;
    vector<pair<int, int>> arr(n);
    for (int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        arr[i] = {temp, i};
    }

    // 2 sorting
    sort(arr.begin(), arr.end());
    int start = 0;
    int end = n - 1;
    while (start < end)
    {
        ll sum = (ll)arr[start].first + (ll)arr[end].first;
        if (sum == x)
        {
            cout << arr[start].second + 1 << " " << arr[end].second + 1 << endl;
            return 0;
        }
        else if (sum < x)
        {
            start++;
        }
        else
        {
            end--;
        }
    }
    cout << "IMPOSSIBLE" << endl;
    return 0;

    // 2 for loop
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = i + 1; j < n; j++)
    //     {
    //         if (arr[i] + arr[j] == x)
    //         {
    //             cout << i + 1 << " " << j + 1 << endl;
    //             return 0;
    //         }
    //     }
    // }
    // cout << "IMPOSSIBLE" << endl;
    // return 0;
}