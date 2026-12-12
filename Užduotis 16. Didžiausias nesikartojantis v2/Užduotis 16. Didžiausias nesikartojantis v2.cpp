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

    for (int i = n - 1; i >= 0; i--)
    {
		if (arr[i] != arr[i - 1])
		{
			cout << arr[i];
			return 0;
		}

		int temp = arr[i];

		while (i >= 0 && arr[i] == temp)
		{
			i--;
		}

		i++;
    }

	cout << "NO";

    return 0;
}