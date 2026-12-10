// similar to finding lower bound

#include <bits/stdc++.h>
using namespace std;

pair<int,int> fl1(vector<int>&a,int target){
    int First=-1,Last=-1;
    for(int i=0;i<a.size();i++){
        if(a[i]==target){
            if(First==-1){
                First=i;
            }
            Last=i;
        }
    }
    return {First,Last};
}
pair<int,int> fl(vector<int>&a,int target){
    int lb=lower_bound(a.begin(),a.end(),target)-a.begin();
    if(lb<a.size() && a[lb]==target ){
        int ub=upper_bound(a.begin(),a.end(),target)-a.begin();
        return {lb,ub-1};
    }
    return {-1,-1};
}
pair<int,int> BS(vector<int>&a,int target){
    //First
    int low=0,high=a.size()-1;
    int First=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==target){
            First=mid;
            high=mid-1;
        }
        else if(a[mid]<target){
            low=mid+1;
        }
        else high=mid-1;
    }

    
    if(First==-1) return {-1,-1};


    //last
    low=0;
    high=a.size()-1;
    int Last=-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==target){
            Last=mid;
            low=mid+1;
        }
        else if(a[mid]<target){
            low=mid+1;
        }
        else high=mid-1;
    }
    return {First,Last};
}



int main(){
    vector<int> arr;
    int n;
    cout<<"Enter the no of element: ";
    cin>>n;
    cout<<"Enter the element(s) in sorted order: ";
    int i=0;
    while(i<n){
        int x;
        cin>>x;
        arr.push_back(x);
        i++;
    }
    cout<<"Enter the target: ";
    int t;
    cin>>t;
    cout<<"First: "<<BS(arr,t).first<<" Last: "<<BS(arr,t).second<<endl;
    return 0;
}