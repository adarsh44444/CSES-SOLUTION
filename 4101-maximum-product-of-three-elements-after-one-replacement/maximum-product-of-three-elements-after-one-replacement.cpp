class Solution {
public:
#define ll long long
    long long maxProduct(vector<int>& nums) {
        ll maxi1=-1e6,maxi2=-1e6;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>maxi1) 
            {
                if(maxi1!=-1e6) maxi2=maxi1;
                maxi1=abs(nums[i]);}
            else if(abs(nums[i])>=maxi2&&abs(nums[i])<=maxi1) maxi2=abs(nums[i]);
        }
        return maxi1*maxi2*100000;
    }
};