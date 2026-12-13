class Solution {
public:
    string replaceDigits(string s) {
        int i=1;
        while(i<s.length()){
            s[i]=static_cast<char>(s[i-1]+(s[i]-'0'));
            i=i+2;
        }
        return s;
    }
};