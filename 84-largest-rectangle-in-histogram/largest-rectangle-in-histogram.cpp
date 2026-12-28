class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int maxi = 0;
        for(int i=0; i<heights.size(); i++){
            while(!st.empty() && heights[st.top()] > heights[i]){
                int idx = st.top();
                st.pop();
                int width = i - (st.empty()? -1 : st.top()) - 1;
                int area = width*heights[idx];
                maxi = max(maxi,area);
            }
            st.push(i);
        }
        while(!st.empty()){
            int idx = st.top();
            st.pop();
            int width = heights.size() - (st.empty()? -1 : st.top()) - 1;
            int area = width*heights[idx];
            maxi = max(area, maxi);
        }
        return maxi;
    }
};