#include<bits/stdc++.h>
using namespace std;
int calculate(int n, int& ans){
    //base case
    if(n <= 1) return 1;

    // cal
    cout<<"Enter (F"<<n<<")"<<endl;
    ans *= n;
    calculate(n-1 , ans);
    cout<<"Exit (f"<<n<<")"<<endl;
    return ans;
}
int main(){
    int n;
    cin>>n;
    int ans = 1;
    calculate(n , ans);
    cout<<"factorial is: "<<ans;
    return 0;
}