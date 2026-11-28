class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        int  n=digits.size();
        unordered_set<int> st;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                for(int k=0;k<n;k++){
                    if(i==j||j==k||i==k)continue;
                    int nums=digits[i]*100+digits[j]*10+digits[k];
                    if(nums>=100&&nums%2==0)st.insert(nums);
                }
            }
        }
        vector<int>result(st.begin(),st.end());
        sort(result.begin(),result.end());
        return result.size();
    }
};