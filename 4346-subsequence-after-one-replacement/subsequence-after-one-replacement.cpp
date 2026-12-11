class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

       int n = s.size();
       int a = 0,b = 0;

       for(char c : t)
       {
            if(b < n && s[b] == c)b++;
            b = max(b,min(a + 1,n));
            if(a < n && s[a] == c)a++;
       }

       return b == n;

        
        
    }
};