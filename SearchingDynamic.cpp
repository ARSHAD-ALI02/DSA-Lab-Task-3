#include <iostream>
using namespace std;
int main()
{
	int size;
    int specificNum;

    cout << "Enter Size: ";
    cin >> size;
    
    int* arr = new int[size];

    cout << "Enter Specific Number: ";
    cin >> specificNum;
	 for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    bool found = false;
    for(int j = 0; j < size; j++){
        if(arr[j] == specificNum){
            cout << "Searching: " << specificNum << " at " << j <<endl;  
            found = true;
        }
    }
    if(!found){
        cout << "not found";
    }

   delete[] arr;
}
