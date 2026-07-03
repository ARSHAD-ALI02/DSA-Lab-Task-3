#include <iostream>
using namespace std;

void bubblesort(int arr[] , int n){
	for(int i = n; i > 0; i--){
		bool isswapped = false;
		for(int j = 0; j < i - 1; j++){
			if(arr[j] > arr[j +1]){
				swap(arr[j] ,arr[j+1]);
				isswapped = true;
			}
		}
		if(!isswapped){
			break;
		}
	}
	cout << "Sorted array is: ";
	for(int i = 0; i < n; i++){
		cout << arr[i] << " ";
	}
}
int main()
{
  int n;
  cout << "Enter Size of Array: ";
  cin >> n;
  int* arr = new int[n];
  for(int i = 0; i < n; i++){
	cout << "Enter Element " << i + 1 << ": ";
      cin >> arr[i];
  }
  bubblesort(arr, n);
  delete[] arr;
  return 0;
  
}
