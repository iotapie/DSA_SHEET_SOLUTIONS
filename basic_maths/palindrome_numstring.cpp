#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPalindrome(int x) {
        string str = to_string(x);
        int i = 0;
        int j = str.length()-1;
        while(i<j){
            if(str[i] != str[j]){
                return 0;
            }
            i++;
            j--;
        }
        return 1;
    }
};
int main(){
    Solution obj;
    int x;
    cout<<"Enter the number:";
    cin>>x;
    cout<<isPlaindrome(x)<<endl;
    return 0;
}
