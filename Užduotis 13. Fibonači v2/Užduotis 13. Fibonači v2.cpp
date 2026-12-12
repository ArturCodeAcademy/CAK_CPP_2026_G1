#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ifstream сin("U1.txt");
    ofstream сout("U1rez.txt");

    int n;
    long long a = 0, b = 1, c;

    сin >> n;

    for (int i = 0; i < n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }

    сout << a;

    return 0;
}