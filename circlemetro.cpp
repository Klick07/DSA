#include <iostream>

using namespace std;

int main(){
    int n, a, x, b, y;
    cin>>n;
    cin>>a;
    cin>>x;
    cin>>b;
    cin>>y;

    while(true){
        if(a==b){
            cout<<"YES";
            break;
        }
        if(a==x && b==y){
            cout<<"NO";
            break;
        }
        if(a==n){
            a=0;
        };
        if(b==1){
            b=n+1;
        }
        a++;
        b--;
        // cout<<a<<" "<<b<<endl;
        
    }


}
