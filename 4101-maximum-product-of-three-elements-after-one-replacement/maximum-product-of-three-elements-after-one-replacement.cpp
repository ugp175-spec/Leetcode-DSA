class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        sort(nums.begin(),nums.end());

       
        int n = nums.size();

        

        long long m1 =  ((long long)abs(nums[0])*abs(nums[1]));
        long long m2 = ((long long)abs(nums[0])*abs(nums[n-1]));
        long long m3 = ((long long)abs(nums[n-2])*abs(nums[n-1]));

        return max(m1,max(m2,m3))*100000LL;
        
        
    }
};