class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

    

        int ans = INT_MAX;
        int n = nums.size();
        if(n == 1)return 0;
        int real = n;

        long long sum1  = 0;
        long long sum2 = 0;
        

        for(int i = 0;i < n;i++)
        {
            sum2 += nums[i];
        }

        for(int i = 0;i < n;i++)
        {
            sum1 = sum1 + nums[i];
            int avg1 = (sum1)/(i+1);
            sum2 = sum2-nums[i];

           
            int avg2 = (i < n-1) ? sum2/(n-i-1): 0;
            if(abs(avg1-avg2) < ans)
            {
                ans = abs(avg1 - avg2);
                real  = i;
            }
        }

        return real;
        
    }
};