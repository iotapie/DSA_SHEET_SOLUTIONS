//pow works in floating point, so you use integer arithmetic to get an exact comparison.
#include<bits/stdc++.h>
using namespace std;
class Solution{
    private:

    int check(int mid, int n, int m){
        if(mid == 1){
            return m == 1 ? 0 : -1;
        }
        long long exp = 1;
        for(int i=0;i<n;i++){
            //check mid!= is redundant since it can never be zero
            //early exit as soon as exp*mid exceeds the base m
            if(exp > m / mid){
                return 1;
            }
            exp = exp * mid;
        }
        if(exp < m){
            return -1;
        }
        return 0;
    }

    public:
    
    int nthroot(int m, int n){
        if(m<0 || n<=0){
            return -1;
        }
        if(m==0){
            return 0;
        }
        int low = 1;
        int high = m;
        while(low<=high){
            int mid = low + (high - low)/2;
            int c = check(mid, n, m);
            if(c==0){
                return mid;
            }else if(c==-1){
                low = mid+1;
            }else{
                high = mid-1;
            }
        }
        return -1;
    }
};
int main(){
    Solution obj;
    int m, n;
    cout<<"Enter the value of m and n:";
    cin>>m;
    cin>>n;
    cout<<obj.nthroot(m, n)<<endl;
    return 0;
}