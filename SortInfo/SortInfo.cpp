#include <iostream>
#include <fstream>
#include <algorithm>
#include <cstdlib>

using namespace std;

void print(int arr[], int n)
{
	cout << arr[0];
	for (int i = 1; i < n; i++)
	{
		cout << ' ' << arr[i];
	}
	cout << endl;
}

void shuffle(int arr[], int n)
{
	for (int i = 0; i < n; i++)
	{
		int j = rand() % n;
		swap(arr[i], arr[j]);
	}
}

int main()
{
	int n = 10, arr[10] { 8, 0, 1, 5, 7, 6, 3, 4, 2, 9};

	print(arr, n);
	sort(arr, arr + n);
	print(arr, n);

	cout << endl;

	shuffle(arr, n);
	print(arr, n);
	sort(arr, arr + 5);
	print(arr, n);
	sort(arr + 5, arr + n);
	print(arr, n);

	return 0;
}
