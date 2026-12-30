#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        //find the max in the array nums
        int maxh = INT_MIN;
        for(int i = 0;i<nums.size();i++){
            if(nums[i]>maxh){
                maxh = nums[i];
            }
        }
        //the search space will be between 1 and the maximum element in the array
        //this is because dividing by a bigger number than the max element of nums still
        //yields the same result
        int low = 1;
        int high = maxh;
        int sum = 0;
        int ans = 1;
        while(low<=high){
            vector<int> a = nums;
            int mid = low + (high - low)/2;
            //divide and sum each value by finding the ceil
            for(int i = 0;i<a.size();i++){
                int x = a[i]/mid;
                if(a[i]%mid != 0){
                    a[i] = x+1;
                }else{
                    a[i] = x;
                }
                sum = sum+a[i];
            }
            if(sum <= threshold){
                ans = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
            sum = 0;
        }
        return ans;
    }
};
