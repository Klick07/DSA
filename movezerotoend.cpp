#include <iostream>
#include <vector>
#include <utility>

using namespace std;

int main(){

    vector <int> arr = {1,0,2,3,2,0,0,4,5,1};

    int j;
    for(int i = 0; i<arr.size();i++){
        if(arr[i]==0){
            i = j;
            break;
        }
    }

    for(int i = j+1; i<arr.size(); i++){
        if(arr[i]!=0){
            swap(arr[i], arr[j]);
            j++;
            continue;
        }
    }

    for(int x: arr){
        cout<<x<<" ";
    }

}