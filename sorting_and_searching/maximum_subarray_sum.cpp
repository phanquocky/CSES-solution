#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int left = 0;
    int right = 1;
    long long sum = arr[left];
    long long result = sum;

    while (right < n)
    {

        if (sum >= 0)
        {
            sum += arr[right];
        }
        else
        {
            sum = arr[right];
        }

        result = max(result, sum);
        right++;
    }

    cout << result << endl;

    return 0;
}