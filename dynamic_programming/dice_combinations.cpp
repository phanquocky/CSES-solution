#include <iostream>
using namespace std;
const long long MODULO = 1e9 + 7;
const int N = 1e6 + 7;
long long dp[N] = {0};

int main()
{
    int n;
    cin >> n;
    dp[0] = 1;
    dp[1] = 1;

    for (int i = 2; i <= n; i++)
    {
        for (int dice = 1; dice <= 6; dice++)
        {
            if (i - dice >= 0)
            {
                dp[i] += dp[i - dice];
                dp[i] %= MODULO;
            }
        }
    }

    cout << dp[n] << "\n";

    return 0;
}