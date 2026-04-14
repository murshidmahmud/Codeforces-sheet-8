#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    string s;
    cin>>s;

    vector<char> v;

    //Number extract:
    for(auto c:s){
        if(c != '+'){
            v.push_back(c);
        }
    }

    //sort number accending order
    sort(v.begin(), v.end());

    //add with number and + :
    for(int i=0; i<v.size(); i++){
        cout<<v[i];
        if(i != v.size()-1){
            cout<<'+';
        }
    }
    return 0;
}