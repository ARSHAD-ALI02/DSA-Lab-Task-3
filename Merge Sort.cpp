#include<iostream>
using namespace std;
void MergeSort(int *array,int startindex,int endindex,int *result)
{
	if(startindex >= endindex)
	{
		return;
	}
	int mid = startindex + (endindex - startindex)/ 2;
	MergeSort(array, startindex, mid, result);
	MergeSort(array, mid + 1, endindex, result);
	int i= startindex;
	int j= mid + 1;
	int k= startindex;
	while(i <= mid && j <= endindex)
    {
		if(array[i] < array[j])
		{
			result[k]= array[i];
			i++;
		}
		else
		{
			result[k]= array[j];
			j++;
		}
		k++;
	}

	while(i <= mid){
		result[k++]= array[i++];
	}

	while(j <= endindex){
		result[k++]=array[j++];
	}

	for(int l = startindex; l <= endindex; l++){
		array[l]=result[l];
	}
}
void display(int *array, int size)
{
	for(int z = 0; z < size; z++) 
	{
		cout << array[z] << " ";
	}
}
int main()
{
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
    MergeSort(array, 0, size - 1, result);
    cout << "Sorted Array: ";
    display(array, size);
    delete[] array;
    delete[] result;
    return 0;
}