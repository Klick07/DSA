#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <int> arr = {2, 5, 3, 6, 4, 9, 7, 8};

    int largest = INT_MIN;
    int secondLargest = INT_MIN;
    for(int i = 0; i<arr.size(); i++){
        if(arr[i]>largest){
            secondLargest = largest;
            largest = arr[i];
        }
        else{
            if(arr[i]> secondLargest){
                secondLargest = arr[i];
            }
        }

        cout<<largest<<' '<< secondLargest<<endl;
    }

}

