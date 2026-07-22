#include <iostream>
#include <utility>
using namespace std;



void insertionSort(int arr[], int n){

    for (int i = 0; i<n-1; i++){
        if(arr[i]>arr[i+1]){
            for(int j=i; j>=0; j--){
                if (arr[j+1]<arr[j])
                {
                    cout<<j<<endl;
                    swap(arr[j], arr[j+1]);
                }
                
            }
        }
    }

    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }

}

int main(){
    int arr[10]= {1,2,6,4,3,5,7,1,3,2};
    int n = sizeof(arr)/sizeof(arr[0]);
    insertionSort(arr, n);
    


}