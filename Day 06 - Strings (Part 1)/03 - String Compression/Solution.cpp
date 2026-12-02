class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int idx = 0;
        string s = "";

        for(int i = 1; i < chars.size(); i++){
            if(chars[i] != chars[i-1]){
                s += chars[i-1];

                if(i - idx > 1) s += to_string(i - idx);

                idx = i; 
            }
        }

        s += chars[n-1];
        if(n - idx > 1) s += to_string(n - idx);

        chars.resize(s.size());
        for(int i = 0 ; i < s.size(); i++) chars[i] = s[i];
        return chars.size();;
    }
};