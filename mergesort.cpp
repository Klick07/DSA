#include <iostream>
#include <vector>
using namespace std;

void merger(vector <int> & arr, int low, int mid, int high){
    vector <int> temparr;
    int left = low;
    int right = mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
            temparr.push_back(arr[left]);
            left++;
        }
        else if(arr[left]>arr[right]){
            temparr.push_back(arr[right]);
            right++;
        }
    }

    while (left<=mid){
        temparr.push_back(arr[left]);
        left++;
    }
    while (right<=high){
        temparr.push_back(arr[right]);
        right++;
    }
    for (int i = low; i <= high; i++)
    {
        arr[i]=temparr[i-low];
    }
    
}

void mergeSort(vector <int> & arr, int low, int high){
    if (low==high) return;
    int mid = (low+high)/2;

    mergeSort(arr,low, mid);
    mergeSort(arr,mid+1, high);
    merger(arr, low, mid, high);
}

int main(){
    vector <int> arr = {6, 8, 9, 4, 2 ,1, 5 ,3, 10, 7};
    int n = arr.size();
    
    mergeSort(arr, 0, n-1);

    for (int x: arr)
    {
        cout<<x<<" ";
    }
    
}

// #include <iostream>
// #include <vector>
// using namespace std;

// void merger(vector<int> &arr, int low, int mid, int high)
// {
//     vector<int> temparr;
//     int left = low;
//     int right = mid + 1;

//     while (left <= mid && right <= high)
//     {
//         if (arr[left] <= arr[right])
//         {
//             temparr.push_back(arr[left]);
//             left++;
//         }
//         else if(arr[left]>arr[right]){
//             temparr.push_back(arr[right]);
//             right++;
//         }
//     }

//     while (left <= mid)
//     {
//         temparr.push_back(arr[left]);
//         left++;
//     }

//     while (right <= high)
//     {
//         temparr.push_back(arr[right]);
//         right++;
//     }

//     for (int i = low; i <= high; i++)
//     {
//         arr[i] = temparr[i - low];
//     }
// }

// void mergeSort(vector<int> &arr, int low, int high)
// {
//     if (low >= high)
//         return;

//     int mid = low + (high - low) / 2;

//     mergeSort(arr, low, mid);
//     mergeSort(arr, mid + 1, high);
//     merger(arr, low, mid, high);
// }

// int main()
// {
//     vector<int> arr = {6, 8, 9, 4, 2, 1, 5, 3, 10, 7};

//     mergeSort(arr, 0, arr.size() - 1);

//     for (int x : arr)
//         cout << x << " ";
// }