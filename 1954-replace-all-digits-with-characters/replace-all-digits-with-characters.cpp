class Solution {
public:
    string replaceDigits(string s) {

        for(int i = 0;i < s.size();i+=2)
        {
            int ch1 = int(s[i]);
            int ch2 = (s[i+1]-'0');

            int ch3 = (ch1 + ch2)%256;

            char ch = char(ch3);

            s[i+1] = ch;
        }

        return s;
        
    }
};