class Solution {
public:
    void trim(string &s){
        int n = s.size();
        int i = 0 , j = n-1;
        while(i < n  && s[i] == ' ') i++;
        while(j >= i && s[j] == ' ') j--;

        s = ( i <= j) ? s.substr(i, j-i+1) : "";
    }

    void rev(string &s, int i , int j){
        while(i <= j) swap(s[i++], s[j--]);
    }

    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        trim(s);
        int n =s.size();

        int i = 0 , j = 0;
        while(i < n){
            while( i < n && s[i] == ' ') i++;
            if(i >= n) break;

            if(j > 0) s[j++] = ' '; //adding a single space after every words

            int st = j;
            while(i < n && s[i] != ' ') s[j++] = s[i++]; //place the characters in correct position, means remove the extra space between any two word
            rev(s, st, j-1); //reverse the current word
        }

        s.resize(j);
        return s;
    }
};