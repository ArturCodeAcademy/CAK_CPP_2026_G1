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

    int max;
	bool found = false;

    for (int i = 0; i < n; i++)
    {
		int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
                count++;
        }

		if (count == 1)
		{
			if (!found || arr[i] > max)
			{
				max = arr[i];
				found = true;
			}
		}
    }

	if (found)
		cout << max;
	else
		cout << "NO";

    return 0;
}