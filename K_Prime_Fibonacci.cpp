#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    long long t;
    cin>>t;

    while(t--){
        int n;
        cin>>n;

        int a = 0;
        int b = 1;
        if(n==1) cout<<a;
        else if(n==2) cout<<b;
        else{
            for(int i=3; i<=n; i++){
                int c = a+b;
                a = b;
                b = c;
            }
            cout<<"Prime";
        }
    }
    return 0;
}