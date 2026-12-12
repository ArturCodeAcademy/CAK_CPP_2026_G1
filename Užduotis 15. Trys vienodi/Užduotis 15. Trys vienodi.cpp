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

    for (int i = 0; i < n - 2; i++)
    {
        for (int j = i + 1; j < n - 1; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                if (arr[i] == arr[j] && arr[i] == arr[k])
                {
					cout << "TAIP" << endl;
					return 0;
                }
            }
        }
    }

	cout << "NE" << endl;

    return 0;
}