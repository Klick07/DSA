#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <int> arr = {0,1,1,0,1,2,1,2,0,0,0};
    int low = 0, mid=0, high=arr.size()-1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low], arr[mid]);
            mid++;
            low++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            swap(arr[mid], arr[high]);
            high--;
        }
    }
    for(int x: arr){
        cout<<x<<" ";
    }
}