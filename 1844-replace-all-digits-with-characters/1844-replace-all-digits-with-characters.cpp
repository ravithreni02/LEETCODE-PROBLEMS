class Solution {
public:
    string replaceDigits(string s) {
        string res;
        for(int i=0;i<s.size();i++){
            if(s[i]>='a'&&s[i]<='z')
                res+=s[i];
            else{
                res+=(char)(s[i-1]+s[i]-'0');
            }
        }
        return res;
        
    }
};