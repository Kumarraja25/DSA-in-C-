
#include <bits/stdc++.h>
using namespace std;

int f1(int n){
    int ans=1;
    for(int i=0;i<=n;i++){
        if(i*i<=n) ans=i;
        else break;
    }
    return ans;
}


int f(int n){
    int ans=1;
    int low=1,high=n;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(mid*mid<=n){
            ans=mid;
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return ans;
}




int main(){
    int n;
    cout<<"Enter the element: ";
    cin>>n;
    cout<<"Square root of "<<n<<" : "<<f1(n)<<endl;
    cout<<"Square root of "<<n<<" : "<<f(n)<<endl;
    cout<<"Square root of "<<n<<" : "<<sqrt(n)<<endl;
    return 0;
}