#include <iostream>
#include <fstream>
#include <algorithm>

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

	sort(arr, arr + n);

	for (int i = 0; i < n - 2; i++)
	{
		if (arr[i] == arr[i + 1] && arr[i] == arr[i + 2])
		{
			cout << "TAIP" << endl;
			return 0;
		}
	}

    cout << "NE" << endl;

    return 0;
}