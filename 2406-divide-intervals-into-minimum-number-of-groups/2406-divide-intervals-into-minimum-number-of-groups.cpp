class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
       
        int n=intervals.size();
        vector<int>start(n),end(n);
        for(int i=0;i<n;i++){
            start[i]=intervals[i][0];
            end[i]=intervals[i][1];
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        int i=0,maxcnt=0;
        int j=0;
        int cnt=0;
        while(i<n&&j<n){
            if(start[i]<=end[j]){
                cnt=cnt+1;
                i=i+1;
            }
            else{
                cnt=cnt-1;
                j=j+1;
            }
            maxcnt=max(maxcnt,cnt);
        }
        return maxcnt;

        
    }
};