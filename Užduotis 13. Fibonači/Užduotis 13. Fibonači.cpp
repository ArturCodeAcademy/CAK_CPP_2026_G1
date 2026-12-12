#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream cin("U1.txt");
    ofstream cout("U1rez.txt");

    int n;
    long long arr[81];

    arr[0] = 0;
    arr[1] = 1;

    cin >> n;

    for (int i = 2; i <= n; i++)
    {
        arr[i] = arr[i - 1] + arr[i - 2];
    }

    cout << arr[n] << endl;

    return 0;
}