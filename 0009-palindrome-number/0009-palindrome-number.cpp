class Solution {
public:
    bool isPalindrome(int x) {
        long long temp=x;
        long long reverse=0;
        if(x<0){
            return false;
        }
        while(x!=0){
            long long digit=x%10;
            cout<<"Digit="<<digit<<endl;
            reverse=reverse*10+digit;
            cout<<"Reverse="<<reverse<<endl;
            x/=10;
            cout<<"x="<<x<<endl;
        }
        return (temp==reverse);
    }
};