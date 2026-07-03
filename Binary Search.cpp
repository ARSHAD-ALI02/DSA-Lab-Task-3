#include <iostream>
using namespace std;

int binarysearch(int arr[], int size , int key ){

	int first = 0;
	int last = size -1;
	
	while(first <= last){
		int mid = first + (last - first) / 2;
		
		if(key == arr[mid]){
			return mid;
		}
		else if(key < arr[mid]){
			last = mid -1;
		}
		else{
			first = mid + 1;
		}
	}
	return -1;
}

int main(){

	int size;
	int key;
	
	cout << "Enter Size: ";
	cin >> size;
	
	int* arr = new int[size];
	
	cout << "Enter Sorted Array: ";
	for(int i = 0; i < size; i++){
		cin >> arr[i];
	}
	
	cout << "Enter Key: ";
	cin >> key;
	
	int result = binarysearch(arr,size,key);
	if(result != -1){
		cout << "Found at index: " << result;
	}
	else{
		cout << "Not Found";
	}

	delete[] arr;
	return 0;
}