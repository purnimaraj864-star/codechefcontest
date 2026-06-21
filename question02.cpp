#include <iostream>
using namespace std;

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        int M, N;
        cin >> M >> N;

        int losses;

        if (N <= M)
            losses = M - N;
        else
            losses = (N - M) / 2;

        cout << losses << "\n";
    }

    return 0;
}