#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <int> arr = {3,1,2};
    int n = arr.size();
    int index = -1;
    for(int i = n-2; i>=0; i--){
        if(arr[i]<arr[i+1]){
            index = i;
            break;
        }
    }

    if(index<0){
        return 0;
    }
    for (int i = n-1; i >index; i--)
    {
        if(arr[index]<arr[i]){
            swap(arr[index], arr[i]);
            break;
        }
    }
    int i=index+1, j=n-1;
    while (i<j)
    {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
    for(int i: arr){
        cout<<i<<" ";
    }
    
    
    
}