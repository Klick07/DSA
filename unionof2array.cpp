#include <iostream>
#include <vector>

using namespace std;

// int main(){
//     vector <int> arr1 = {1,1,2,3,4,5};
//     vector <int> arr2 = {2,3,4,4,5,6};

//     vector <int> newarr = {0};

//     int i = 0;
//     int j = 0;

//     while (i<arr1.size()  && j< arr2.size())
//     {
//         if(arr1[i]<= arr2[j]){
//             if(arr1[i]!=newarr.back() || arr2[j] != newarr.back()){
//                 newarr.push_back(arr1[i]);
//             }
//             i++;
//         }

//         if(arr1[i]>arr2[j]){
//             if(arr1[i]==newarr.back() || arr2[j] == newarr.back() ){
//                 newarr.push_back(arr2[j]);
//             }
//             j++;
//         }
//     }
//     while (j<arr2.size()){
//             if( arr2[j] == newarr.back() ){
//                 newarr.push_back(arr2[j]);
//             }
//             j++;

//     }
//     while (i<arr1.size()){

//             if(arr1[i]!=newarr.back()){
//                 newarr.push_back(arr1[i]);
//             }
//             i++;
//     }
    
    
//     for(int x: newarr){
//         cout<<x<<" ";
//     }

// }


int main(){
    vector <int> arr1 = {1,1, 2, 3, 4, 5};
    vector <int> arr2 = {2, 3, 4, 4, 5, 6};
    vector<int> ans = {0};

    int i=0, j=0;

    while (i<arr1.size() && j<arr2.size()){
        if(arr1[i]<=arr2[j]){
            if(ans.back() == arr1[i]){
                i++;
            }
            else{
                ans.push_back(arr1[i]);
                i++;
            }
        }
        else{
            if(ans.back()==arr2[j]){
                j++;
            }
            else{
                ans.push_back(arr2[j]);
                j++;
            }
        }
    }

    for(int i: ans){
        cout<<i<<" ";
    }

}