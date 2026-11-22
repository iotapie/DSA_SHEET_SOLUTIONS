//every element in an array appears twice except one which appears once, we need to find that element
//we can observe that the element that occurs once will be part of that sub-array which is odd in length
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int appears_once(vector<int>&a){
        int n = a.size();
        int low = 0;
        int high = n-1;
        while(low<=high){
            int mid = low + (high - low)/2;
//if the mid element is left associative then we check the size of the left sub-array to determine which side is odd
            if(mid != 0 && a[mid] == a[mid-1]){
                if((mid-low+1)%2 == 0){
                    low = mid+1;
//mid is left associative and we are moving to left, then we move by two positions to skip the mid pair
                }else{
                    high = mid-2;
                }
//if the mid element is right associative then we check the length of the right sub-array
            }else if(mid != n-1 && a[mid] == a[mid+1]){
                if((high-mid+1)%2 == 0){
                    high = mid-1;
//mid is right associative and we are moving to right, then we move by two positions to skip the mid pair
                }else{
                    low = mid+2;
                }
            }else{
                return a[mid];
            }
        }
        return -1;
    }
};
int main(){
    Solution obj;
    vector<int> a = {1, 1, 2, 2, 3, 4, 4, 5, 5, 6, 6, 7, 7};
    cout<<"The number that occurs once is : "<<obj.appears_once(a)<<endl;
    return 0;
}