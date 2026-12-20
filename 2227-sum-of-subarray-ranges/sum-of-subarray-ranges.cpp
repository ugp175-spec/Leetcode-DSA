class Solution {
public:

    vector<int> nse(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> nse(n);
        stack <int> st;

        for(int i = n-1;i >= 0;i--)
        {
            while(!st.empty() && nums[st.top()] >= nums[i])
            {
                st.pop();
            }

            nse[i] = st.empty() ? n :st.top();
            st.push(i);
        }

        return nse;
    }

    vector<int> pse(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> pse(n);
        stack <int> st;

        for(int i = 0;i < n;i++)
        {
            while(!st.empty() && nums[st.top()] > nums[i])
            {
                st.pop();
            }

            pse[i] = st.empty() ? -1 :st.top();
            st.push(i);
        }

        return pse;
    }
    long long sumSubarrayMins(vector<int>& arr) {

        vector <int> ns = nse(arr);
        vector<int> ps = pse(arr);
        int n = arr.size();
        

        long long total = 0;

        for(int i = 0;i < n;i++)
        {
            int left = i - ps[i];
            int right = ns[i] - i;

            total = total + (left * right *1LL * arr[i]);
        }

        return total;
        
    }

    vector<int> nme(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> nse(n);
        stack <int> st;

        for(int i = n-1;i >= 0;i--)
        {
            while(!st.empty() && nums[st.top()] <= nums[i])
            {
                st.pop();
            }

            nse[i] = st.empty() ? n :st.top();
            st.push(i);
        }

        return nse;
    }

    vector<int> pme(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> pse(n);
        stack <int> st;

        for(int i = 0;i < n;i++)
        {
            while(!st.empty() && nums[st.top()] < nums[i])
            {
                st.pop();
            }

            pse[i] = st.empty() ? -1 :st.top();
            st.push(i);
        }

        return pse;
    }
    long long sumSubarraymax(vector<int>& arr) {

        vector <int> ns = nme(arr);
        vector<int> ps = pme(arr);
        int n = arr.size();
        

        long long total = 0;

        for(int i = 0;i < n;i++)
        {
            int left = i - ps[i];
            int right = ns[i] - i;

            total = total + (left * right *1LL * arr[i]);
        }

        return total;
        
    }
    long long subArrayRanges(vector<int>& nums) {

        return sumSubarraymax(nums) - sumSubarrayMins(nums);
        
    }
};