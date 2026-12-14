#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    long long sum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    long long result = 0;
    int start = 0;
    int end = n - 1;
    sort(arr.begin(), arr.end());
    while (start < end)
    {
        result += arr[end] - arr[start];
        start++;
        end--;
    }

    cout << result << endl;

    return 0;
}