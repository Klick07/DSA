#include <iostream>
#include <vector>
#include <map>

using namespace std;

// hashing

// int main(){
//     string s;
//     cin>>s;

//     int n;
//     cin>>n;

//     int hash[26]={0};
    
    
//     for(int i =0; i<s.size(); i++ ){
//         hash[s[i] - 'a']++;
//     }
//     while(n--){
//         char c;
//         cin>>c;
//         cout<<hash[c-'a']<<endl;
//     }
// }


/////////////////////////////////////////////////map////////////////////////////////////////

int main(){
    int n ;
    cin>>n;

    vector<int> arr(n);
    for (int i =0; i<n; i++){
        cin>>arr[i];
    }

    map<int, int> mpp;
    for(int i=0; i<n; i++){
        mpp[arr[i]]++;
    }

    int q;
    cin>>q;
    
    while(q--){
        int num;
        cin>>num;
        cout<<mpp[num]<<endl;
    }

}


