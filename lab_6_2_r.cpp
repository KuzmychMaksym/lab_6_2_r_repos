// lab_6_2_r.cpp
// Лабораторна робота номер № 6_2
// Рекурсивний спосіб
// Кузьмич Максим
// Варіант 27

#include <iostream>
#include <iomanip>

using namespace std;

void Input(int* a, const int n, int i);
void Print(int* a, const int n, int i);
int IFirst(int* a, const int n, int i);
int Min(int* a, const int n, int i, int minIndex);

int main()
{
	int n;
	cout << "Enter size = "; cin >> n;
	int* a = new int[n];

	Input(a, n, 0);
	Print(a, n, 0);

	int minIndex = IFirst(a, n, 0);

	if (minIndex == -1) {
		cerr << "Not exists!" << endl;
	}
	else {
		cout << "min = " << Min(a, n, minIndex, minIndex) << endl;
	}
}

void Input(int* a, const int n, int i)
{
	cout << "a[" << i << "] = ";
	cin >> a[i];

	if (i < n - 1) {
		return Input(a, n, i + 1);
	}
	else {
		cout << endl;
	}
}

void Print(int* a, const int n, int i)
{
	cout << setw(4) << a[i];
	if (i < n - 1) {
		return Print(a, n, i + 1);
	}
	else {
		cout << endl;
	}
}

int IFirst(int* a, const int n, int i)
{
	if (a[i] % 2 != 0)
	{
		return i;
	}
	if (i < n - 1) {
		return IFirst(a, n, i + 1);
	}
	else {
		return -1;
	}
}

int Min(int* a, const int n, int i, int minIndex)
{
	if (a[i] < a[minIndex] && a[i] % 2 != 0) {
		minIndex = i;
	}

	if (i < n - 1) {
		return Min(a, n, i + 1, minIndex);
	}
	else {
		return minIndex;
	}
}
