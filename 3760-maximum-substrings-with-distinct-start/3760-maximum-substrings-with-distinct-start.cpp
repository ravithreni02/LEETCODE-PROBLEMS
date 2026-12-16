class Solution {
public:
    int maxDistinct(string s) {
        unordered_map<char,int>mp;
        int n=s.length();
        int res=0;
        for(int i=0;i<n;i++){
            if(mp.find(s[i])==mp.end()){
                mp[s[i]]++;
                res++;
            }
        }
        return res;
        
    }
};