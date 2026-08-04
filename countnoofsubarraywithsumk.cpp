#include <iostream>
#include <vector>
#include <map>

using namespace std;

int main(){
    vector <int> arr = {1, 2, 3, -3, 1, 1, 1, 4, 2, -3};
    map <int, int> prefixsum = {{0,1}};
    int k = 3;
    int sum = 0;
    int count = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
        // cout<<sum<<endl;
        auto it = prefixsum.find(sum-k);
        auto exist = prefixsum.find(sum);
        if(exist != prefixsum.end()){
            exist->second++;
        }
        if( it != prefixsum.end()){
            prefixsum.insert({sum, (it->second)});
            count+=it->second;
            // cout<<count<<endl;
        }
        else{
            prefixsum.insert({sum, 1});
        }
        cout<<sum<<" " <<count<<endl;
    }

    // for(auto it : prefixsum){
    //     cout<<it.first<<" "<<it.second<<endl;
    // }

    // cout<<count

    
    
}