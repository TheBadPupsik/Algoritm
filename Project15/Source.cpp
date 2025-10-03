#include<iostream>
using namespace std;

int main() {
	srand(time(0));
	//1
	//const int size = 6;
	//int arr[size];
	//int sum = 0;

	//for (size_t i = 0; i < size; i++)
	//{
	//	cout << "Enter a mouth profit" << endl;
	//	cin >> arr[i];
	//	sum += arr[i];

	//}

	//cout << "Sum:" << sum << endl;

	//2
	//const int size = 10;
	//int arr[size];

	//cout << "Array: ";
	//for (size_t i = 0; i < size; i++)
	//{
	//	arr[i] = rand() % 20;
	//	cout << arr[i] << " ";
	//}

	//cout << endl;

	//cout << "Reverse array: ";
	//for (size_t i = size - 1; i < size; i--)
	//{
	//	cout << arr[i] << " ";
	//}

	//3

	//const int size = 5;
	//int arr[size];
	//int p = 0;

	//for (size_t i = 0; i < size; i++)
	//{
	//cout << "Enter a corner" << endl;
	//cin >> arr[i];
	//}

	//for (size_t i = 0; i < size; i++) {
	//p += arr[i];
	//}

	//cout << "Peremitr: " << p << endl;

	//4
	const int size = 12;
	int arr[size];


	for (size_t i = 0; i < size; i++)
	{
	cout << "Enter a mouth profit" << endl;
	cin >> arr[i];

	}

	int max = arr[0];
	int min = arr[0];
	int maxmonth = 1;
	int minmonth = 1;

	for (size_t i = 0; i < size; i++)
	{
		if(arr[i] > max) {
			max = arr[i];
			maxmonth = i + 1;
		}
		if(arr[i] < min){
			min = arr[i];
			minmonth = i + 1;
		}
	}

	cout << "Max profit: " << max <<", number a month:" << maxmonth << endl;
	cout << "Min profit: " << min << ", number a month:" << minmonth << endl;

}