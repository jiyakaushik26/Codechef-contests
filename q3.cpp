#include <iostream>

using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        vector<int>ans(n,0);
        int maxi=0;
        while(k>0){
        for(int i=0; i<n; i++){
            if(k==0)break;
            ans[i]+=k;
            maxi=max(maxi,ans[i]);
            k--;
        }
        for(int i=n-1; i>=0; i--){
            
            ans[i]+=k;
            maxi=max(maxi,ans[i]);
            k--;
        }
        }
        cout<<maxi<<endl;
    }
return 0;
}