class StockSpanner {
public:
    stack <pair<int,int>>st;
    int initial=-1;
        
    StockSpanner() {
        initial=-1;
        while (!st.empty()) {
            st.pop();
        }
     
    }
    
    int next(int price) {
        initial=initial+1;
        while(!st.empty()  && st.top().first<=price){
            st.pop();
        
        }
        int ans=initial-(st.empty()?-1:st.top().second);
        st.push({price,initial});
        return ans;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */