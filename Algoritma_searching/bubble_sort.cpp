#include<iostream>
using namespace std;

void tampilkanArray(const int arr[], int n ){
    for(int i = 0; i < n; i++){
        cout<< arr[1] <<" ";
}

cout<<endl;
}
void bubbleSort(int arr[], int n){
    bool swapped;

    for(int i = 0; i < n - 1; i++){
        swapped = false;

        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j + 1]){
                int temp = arr[j];
                arr[j] = arr[j + 1];    
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if(!swapped){
            break;
        }
    }
}

int main (){
    int data[] = {12, 13, 14, 15, 16, 17, 18, 19, 20};
    int n = sizeof(data) / sizeof(data[0]);
    cout<< "data sebelum diurutkan : ";
    tampilkanArray(data, n);
    bubbleSort(data, n);
    cout<< "data setelah diurutkan secara ascanding";
    tampilkanArray(data, n);
    return 0;
}