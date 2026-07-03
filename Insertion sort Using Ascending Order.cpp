#include <iostream>
using namespace std;

void InsertionSort(int arr[], int size)
{
	for (int i = 1; i < size; i++) {
		int temp = arr[i];
		int j = i - 1;
		while (arr[j] > temp && j >= 0) {
			arr[j + 1] = arr[j];
			j--;
		}
		arr[j + 1] = temp;
		for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout <<endl;
		
	}
	/*cout << "Sorted array" << endl;
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}*/
}
int main()
{
	int size;
	cout << "Enter Size: ";
	cin >> size;

	int* arr = new int[size];

	cout << "Enter Elements of Array: ";
	for (int i = 0; i < size; i++) {
		cin >> arr[i];
	}

	InsertionSort(arr, size);
	delete[] arr;
	return 0;
}























