//this program return the floor value if the number is not a perfect square
#include<bits/stdc++.h>
using namespace std;
class Solution{
    public:
    int sqrt(int n){
        int answer = -1;
        //use long long to prevent integer overflow during i*i operation
        for(long long i = 1;i*i<=n;i++){
            answer = i;
        }
        return answer;
    }
};
int main(){
    Solution obj;
    int n;
    cout<<"Enter the number:";
    cin>>n;
    cout<<obj.sqrt(n)<<endl;
    return 0;
}