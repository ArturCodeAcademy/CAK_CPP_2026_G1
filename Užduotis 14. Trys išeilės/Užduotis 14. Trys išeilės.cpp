#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream cin("U1.txt");
    ofstream cout("U1rez.txt");

    int n, arr[10];

	cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 1; i < n - 1; i++)
    {
        if (arr[i] - arr[i - 1] == 1 && arr[i + 1] - arr[i] == 1)
        {
            cout << "TAIP" << endl;
            return 0;
        }
    }

    cout << "NE" << endl;

    return 0;
}