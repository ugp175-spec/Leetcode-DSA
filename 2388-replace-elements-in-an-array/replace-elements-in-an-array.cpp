class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map <int,int> mp;
        int n = nums.size();

        for(int i = 0; i < n;i++)
        {
            mp[nums[i]]= i; 
        }

        for(auto m : operations)
        {
            int id = mp[m[0]];
            nums[id] = m[1];
            mp[m[1]] = id;
            mp.erase(m[0]);
        }

        return nums;

        
    }
};