#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector <int> nums = {-2, -2, 4, -1, -2, 1, 5, -3};
    int sum = 0, maxisum = 0;
    for(int i = 0; i<nums.size(); i++){
        if(sum>maxisum){
            maxisum = sum;
        }
        sum +=nums[i];
        
        if(sum<0){
            sum = 0;
        }
    }

    if (maxisum <0){
        cout<<"0";
    }
    else{
        cout<<maxisum;
    }
}