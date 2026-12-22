//returns floor value if the number is not a perfect square
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int sqart(int n){
        if(n<0){
            return -1;
        }
        //set low to 1 and high to the entered number
        //set ans to 0
        int low = 1;
        int high = n;
        int ans = 0;
        while(low <= high){
            int mid = low + (high-low)/2;
            if(mid*mid == n){
                return mid;
            }
            //this if handles the floor value case
            if(mid*mid < n){
                low = mid+1;
                ans = mid;
            }else{
                high = mid-1;
            }
        }
        return ans;
    }
};
int main(){
    Solution obj;
    int n;
    cout<<"Enter the number:";
    cin>>n;
    cout<<obj.sqart(n)<<endl;
    return 0;
}