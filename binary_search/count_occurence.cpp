//the number of occurences can simply be found be finding
//the difference between the upper and lower bound of the given target
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int lower_bound(vector<int>&a, int target){
        int n = a.size();
        int low = 0;
        int high = n-1;
        int lb = n;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(a[mid]>=target){
                lb = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return lb;
    }

    int upper_bound(vector<int>&a, int target){
        int n = a.size();
        int low = 0;
        int high = n-1;
        int ub = n;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(a[mid]>target){
                ub = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return ub;
    }

    int num_occ(vector<int>&a, int target){
        int lb = lower_bound(a, target);
        int ub = upper_bound(a, target);
        return ub - lb;
    }
};
int main(){
    Solution obj;
    vector<int> a = {0, 1, 1, 1, 3, 4, 5};
    cout<<"Number of occurences = "<<obj.num_occ(a, 1);
    return 0;
}