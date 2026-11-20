#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int numof_rot(vector<int>&a){
        int n = a.size();
        int low = 0;
        int high = n-1;
        int min = INT_MAX;
        int minIndex = -1;
        while(low<=high){
            int mid = low + (high - low)/2;
            int currMin = INT_MAX;
            int currMinIndex = -1;
            if(a[low] <= a[mid]){
                currMin = a[low];
                currMinIndex = low;
                low = mid+1;
            }else{
                currMin = a[mid];
                currMinIndex = mid;
                high = mid-1;
            }
            if(currMin < min){
                min = currMin;
                minIndex = currMinIndex;
            }
        }
        return minIndex;
    }
};
int main(){
    Solution obj;
    vector<int> a = {5, 1, 2, 3, 4};
    cout<<"The array has been rotated "<<obj.numof_rot(a)<<" times."<<endl;
    return 0;
}