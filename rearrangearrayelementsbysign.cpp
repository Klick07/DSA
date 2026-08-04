#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n,x,x1,y,y1;
    cin>>n>>x>>x1>>y>>y1;
    vector <int> v1;
    vector <int> v2;
    for(int i = x+1;i<=n;i++){
        v1.push_back(i);
    }
    for(int i =1;i<=n;i++){
        v1.push_back(i);
    }
    for(int i = x-1;i>=1;i--){
        v2.push_back(i);
    }
    for(int i =n;i>=1;i--){
        v2.push_back(i);
    }
    int count1 = 0;
    int count2 = 0;
    for(int i = 0;i<v1.size();i++){
        if(v1[i]==x1){
            count1 = i;
            break;
        }
    }
    for(int i = 0;i<v2.size();i++){
        if(v2[i]==y1){
            count2 = i;
            break;
        }
    }
    int m = min(count1, count2);

for (int i = 0; i <= m; i++) {
    if (v1[i] == v2[i]) {
        cout << "YES"<<endl;
        return 0;
    }
    else{
        cout<<"NO"<<endl;
        return 0;
    }
}
    
}