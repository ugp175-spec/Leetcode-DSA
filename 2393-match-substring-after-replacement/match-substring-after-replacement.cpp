class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {


        bool can[128][128] = {false};

        int n = s.size();
        int m = sub.size();

        for(int i = 0;i < 128;i++)
        {
            can[i][i] = true;
        }

        for(const auto& m : mappings)
        {
            can[m[0]][m[1]] = true;
        }

        for(int i = 0;i <= n - m;i++)
        {
            bool ans = true;
            for(int j = 0;j < m;j++)
            {
                if(!can[sub[j]][s[i + j]])
                {
                    ans = false;
                    break;
                }
                
            }
            if(ans)return true;
        }

        return false;

       
    }
};