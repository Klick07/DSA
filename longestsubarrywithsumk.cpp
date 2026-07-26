#include <iostream>
#include <vector>
#include <map>

using namespace std;

// int main(){
//     vector<int> arr = {1,2,3,1,1,1,4,3,2};
//     long long k = 3;
//     map<long long,int> prefixsum ;
//     long long sum = 0;
//     int maxlen = 0;

//     for(int i = 0;i<arr.size(); i++){

//         sum +=arr[i];

//         if(sum == k){
//             maxlen = max(maxlen, i+1);
//         }
//         int rem = sum-k;
//         if(prefixsum.find(rem) != prefixsum.end()){
//             int len = i - prefixsum[rem];
//             maxlen = max(maxlen, len);
//         }
//         if(prefixsum.find(sum) == prefixsum.end()){
//             prefixsum.insert({sum,i});
//         }
//         // auto it = prefixsum.find(sum);
//         // if (it != prefixsum.end()) {
//         //     cout << "Sum: " << it->first << " is at index: " << it->second<<" max length :"<<maxlen << endl;
//         // }

//     }
//     cout<<maxlen;
    
// }


// optimal code

int main(){
    vector<int> arr = {1,2,3,1,1,1,4,3,2};
    int k = 6;
    int i = 0;
    int j = 0;
    int sum = 0;
    int maxlen = 0;
    while (i<arr.size())
    {

        while(j<i && sum>k){
            sum-=arr[j];
            j++;
        }
        if(sum==k){
            maxlen = max(maxlen, (i-j)+1);
        }
        i++;
        if(i<arr.size()){
            sum+=arr[i];
        }

    }
    cout<<maxlen;
    
}