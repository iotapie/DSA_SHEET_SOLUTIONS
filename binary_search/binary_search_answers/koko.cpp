//same as the divisor threshold problem
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxh = INT_MIN;
        int k = -1;
        for(int i = 0;i<piles.size();i++){
            if(piles[i]>maxh){
                maxh = piles[i];
            }
        }
        int low = 1;
//the upper limit will be the max element because eating any faster won't help cause
//even after finishing any other pile won't be eaten in that hour
        int high = maxh;
        while(low<=high){
            int mid = low + (high - low)/2;
            long long sum = 0;
            for(int i = 0;i<piles.size();i++){
                int x = piles[i]/mid;
                if(piles[i]%mid != 0){
                    x = x+1;
                }
                sum = sum + x;
            }
            if(sum <= h){
                k = mid;
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return k;
    }
};