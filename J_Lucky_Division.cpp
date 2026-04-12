#include<bits/stdc++.h>
using namespace std;

bool lucky_division(int a){
    while (a>0)
    {
        /* code */
        int x = a%10;

        if(x !=4 && x!=7)
        return false;
        
        a /=10;
    }
    return true;
}

int main()
{
    int n;
    cin>>n;

    for(int i=1; i<=n; i++){
        if(lucky_division(i) && n % i==0){
            cout<<"YES";
            return 0;
        }
    }
    cout<<"NO";
    return 0;
}