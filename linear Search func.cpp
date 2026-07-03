#include <iostream>
using namespace std;

void linearsearch(int arr[],int size, int specificNum){
      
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
        cout << "Not found: " << specificNum;
    }
}
int main(){
    
    int size;
    int specificNum;

    cout << "Enter Size: ";
    cin >> size;

    int* arr = new int[size];
    
    cout << "Enter Specific Number: ";
    cin >> specificNum;

    linearsearch(arr,size,specificNum);
}