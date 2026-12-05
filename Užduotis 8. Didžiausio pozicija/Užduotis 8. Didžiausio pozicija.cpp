#include <iostream>
#include <fstream>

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

	for (int i = 0; i < n; i++)
	{
		if (arr[i] % 2 == 0 && (!found || arr[i] > arr[position]))
		{
			position = i;
			found = true;
		}
	}

	if (found)
	{
		cout << position + 1;
	}
	else
	{
		cout << "NE";
	}

	return 0;
}
