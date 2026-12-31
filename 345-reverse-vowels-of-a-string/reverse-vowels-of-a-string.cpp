class Solution {
public:
    string reverseVowels(string s) {

        vector<int> id;
        vector<char> vc;

        for(int i = 0;i < s.size();i++)
        {
            if(s[i] == 'A'||s[i] == 'a' ||s[i] == 'E'||s[i] == 'e'||s[i] == 'I'||s[i] == 'i'||s[i] == 'O'||s[i] == 'o'||s[i] == 'U'||s[i] == 'u')
            {
                id.push_back(i);
                vc.push_back(s[i]);
            }
        }

        for(int i = 0;i < id.size();i++)
        {
            s[id[i]] = vc[id.size()-i-1];
        }

        return s;
        
    }
};