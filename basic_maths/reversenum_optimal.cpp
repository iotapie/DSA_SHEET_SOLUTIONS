#include<iostream>
using namespace std;
class Solution {
public:
    int reverse(int x) {
        int result = 0;
        while(x!=0){
            int num = x%10;
            //overflow conditions
            //range of 32 bit signed int is
            //-2,147,483,648 to 2,147,483,647 
            if(result > INT_MAX / 10 || (result == INT_MAX / 10) && num>7){
                return 0;
            }
            if(result < INT_MIN / 10 || (result == INT_MIN / 10) && num<-8){
                return 0;
            }
            result = result*10 + num;
            x = x/10;
        }
        return result;
    }
};
int main()
{
    solution object;
    int n;
    cout<<"Enter a number:";
    cin>>n;
    cout<<object.reversenum(n);
    return 0;
}
