class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());int sum1=0;int sum2=0;int hold=k;
int n=nums.size();
        for(int i=n-1;k!=0;i--){
           sum1+=nums[i];
           k--;
        }  k=hold;
        for(int i=0;k!=0;i++){
           sum2+=nums[i];
           k--;
        }
        return abs(sum1-sum2);
    }
};