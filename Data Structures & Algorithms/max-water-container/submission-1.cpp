class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int r=heights.size()-1;

        int ans=0;

        while(l<r){
            int water = (r-l)*min(heights[l],heights[r]);
            if(heights[r]>heights[l]){
                l++;
            }
            else{
                r--;
            }

            ans= max(ans,water);

        }

        return ans;
    }
};
