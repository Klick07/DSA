#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <int> arr = {1, 1, 2, 2, 2, 3, 3};

    int i = 0;
    int j = 1;

    while(j<arr.size()){
        if(arr[i]!=arr[j]){
            arr[i+1]=arr[j];
            i++;
            j++;
        }
        else j++;
    }
    
}