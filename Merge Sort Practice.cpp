#include <iostream>
using namespace std;

void mergeSort(int *arr, int startindex, int endindex, int *result){
    if(startindex >= endindex){
        return;
    }
    int mid = startindex + (endindex - startindex)/2;
    mergeSort(arr,startindex,mid,result);
    mergeSort(arr,mid +1,endindex,result);

    int i = startindex;
    int j = mid + 1;
    int k = startindex;
    while (i <= mid && j <= endindex){
       
        if(arr[i] < arr[j]){
            result[k] = arr[i];
            i++;
        }
        else{
            result[k] = arr[j];
            j++;
        }
        k++;
    }
     while (i <= mid){
        result[k] = arr[i];
        k++; 
        i++;
     }
    while (j <= endindex)
    {
        result[k] = arr[j];
        k++;
        j++;
    }
    for(int l = startindex; l <= endindex; l++){
		arr[l]=result[l];
	}
  
}

int main(){

    int size;
    cout << "Enter Size: ";
    cin >> size;
    int *array = new int[size];
    int *result = new int[size];
    for(int i = 0; i < size; i++)
    {
        cout << "Enter Element " << i + 1 << ": ";
        cin >> array[i];
    }
    mergeSort(array, 0, size - 1, result);
    cout << "Sorted Array: ";
    for(int i = 0; i < size; i++){
        cout << array[i] << " ";
    }


}










