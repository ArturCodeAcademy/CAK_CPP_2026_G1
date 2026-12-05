#include <iostream>
#include <fstream>
#include <algorithm>

using namespace std;

int main()
{
	ifstream cin("U1.txt");
	ofstream cout("U1rez.txt");

	int n, arr[10];
	bool found = false;
	int position = -1;

	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	sort(arr, arr + n);

	cout << arr[0];
	for (int i = 1; i < n; i++)
	{
		cout << ',' << arr[i];
	}

	return 0;
}
