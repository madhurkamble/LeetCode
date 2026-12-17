class Solution {
public:
    bool isPalindrome(int x) {
        long long temp=x;
        long long reverse=0;
        while(x!=0){
            if(x<0){
            return false;
        }
        else{
            long long digit=x%10;
            cout<<"Digit="<<digit<<endl;
            reverse=reverse*10+digit;
            cout<<"Reverse="<<reverse<<endl;
            x/=10;
            cout<<"x="<<x<<endl;
        }
    }
    return (temp==reverse);
    }
};