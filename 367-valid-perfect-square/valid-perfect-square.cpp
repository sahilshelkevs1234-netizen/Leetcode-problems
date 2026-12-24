class Solution {
public:
    bool isPerfectSquare(int num) {
        if(num ==1){
        return true;
        }
    
        int i=1;int s=num/2+1;
        while(i<=s){
           int mid =i+(s-i)/2;
            long long  mul=1LL*mid*mid;

            if(mul==num){
                return true;
            }
            else if(mul>num){
                 s=mid-1;

            }
            else if(mul<num){
                i=mid+1;
            }
        }
        return false;
      
    }
};