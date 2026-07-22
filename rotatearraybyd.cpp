#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/////////////// brute solution

// int main(){
//     vector <int> arr = {1,2,3,4,5,6,7,8,9};

//     int d = 4;
//     int n = d%arr.size();
//     vector <int> temp ;

//     for(int i = 0; i<d;i++){
//         temp.push_back(arr[i]);
//     }
//     for(int i=d; i<arr.size(); i++){
//         arr[i-d] = arr[i];
//     }
//     for(int i = 0; i<d; i++){
//         arr[i+d+1] = temp[i];
//     }

//     for(int x: arr){
//         cout<<x<<" ";
//     }

// }

///////////////optimal solution

void reversing(vector <int> & arr, int first, int last){
    reverse(arr.begin(), arr.end());
}

int main(){
    vector <int> arr = {1,2,3,4,5,6,7,8};

    int d = 4;
    int n = d%arr.size();

    reversing(arr, 0, n-1);
    reversing(arr, n, arr.size()-1);
    reversing(arr, 0, arr.size()-1);

    for(int x: arr){
        cout<<x<<" ";
    }

}