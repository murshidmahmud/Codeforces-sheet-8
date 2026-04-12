#include<bits/stdc++.h>
using namespace std;
 
// int main()
// {
//     int x1,x2,x3;
//     cin>>x1 >>x2 >>x3;

//     int a = max({x1,x2,x3});
//     int b = min({x1,x2,x3});

//     int sum = a-b;
//     cout<<sum <<endl;
//     return 0;
// }


int main(){

    int x1, x2, x3;
    cin>>x1 >>x2 >>x3;

    vector<int> v = {x1,x2,x3};
    sort(v.begin(), v.end());

    int middle = v[1];

    int distance = abs(v[0]-middle) + abs(v[1]-middle) + abs(v[2]-middle);

    cout<<distance;
    return 0;
}
