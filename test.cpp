#include <iostream>
#include <vector>

using namespace std;

int main(){

    vector <int> nums = {6, 4, 8, 3, 2, 9, 8, 1, 5};
    for(int i = 0; i<nums.size()-1; i++){
            int min_no = i;

            for(int j = i+1; j<nums.size(); j++){
                if(nums[j] < nums[min_no]){
                    min_no = j;
                }
            }
            swap(nums[i], nums[min_no]);

    }

    for(int i: nums){
        cout<<i;
    }

}


// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> nums = {6, 4, 8, 3, 2, 9, 8, 1, 5};

//     for (int i = 0; i < nums.size() - 1; i++) {
//         int minIndex = i;

//         for (int j = i + 1; j < nums.size(); j++) {
//             if (nums[j] < nums[minIndex]) {
//                 minIndex = j;
//             }
//         }

//         swap(nums[i], nums[minIndex]);
//     }

//     for (int x : nums) {
//         cout << x << " ";
//     }
// }
