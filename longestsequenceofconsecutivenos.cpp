#include <iostream>
#include <vector>

using namespace std;

// Better approach

int main(){
    vector <int> arr = {1, 2, 3, 4, 5, 100, 101, 102, 103, 104, 105, 106, 107 , 102};

    int count=1, longest = INT_MIN;

    for(int i =1; i<arr.size()-1; i++){
        if(arr[i-1]==arr[i]-1){
            cout<<arr[i-1]<<" "<<arr[i]<<" "<<count<<" "<<longest<<endl;
            count++;
        }
        else if(arr[i-1]== arr[i]){
            continue;
        }
        else{
            longest=max(longest, count);
            count=0;

        }

    }
    longest = max(longest, count);

    cout<<longest;

}


// optimal approach

