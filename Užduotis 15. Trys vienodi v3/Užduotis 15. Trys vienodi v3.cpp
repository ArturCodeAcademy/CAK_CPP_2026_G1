#include <iostream>
#include <fstream>
#include <map>

using namespace std;

int main()
{
    ifstream cin("U1.txt");
    ofstream cout("U1rez.txt");

    int n;
    map<int, int> count;

    cin >> n;
    for (int i = 0; i < n; i++)
    {
        int t;
        cin >> t;
        count[t]++;

		if (count[t] == 3)
		{
			cout << "TAIP" << endl;
			return 0;
		}
    }

    cout << "NE" << endl;

    return 0;
}