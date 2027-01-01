class Solution {
public:
    int maxArea(vector<int>& hights) {

        int maxi = 0;
        int n = hights.size();

        int low = 0;
        int high = n -1;
        
        while(low < high)
        {
            int mini = min(hights[low],hights[high]);
            int w = high - low;
            maxi = max(maxi,mini*w);

            if(hights[low] <= hights[high])
            {
                low++;
            }

            else
            {
                high--;
            }
        }

        return maxi;
    }
};