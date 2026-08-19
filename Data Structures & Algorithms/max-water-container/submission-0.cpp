class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0;
        int r=height.size()-1;

        int maxw=0;
        int water =0;
        while(l<r){
            if(height[l]<height[r]){
                water=height[l]*(r-l);
                l++;
            }
            else{
                water=height[r]*(r-l);
                r--;
            }
            maxw=max(maxw,water);
        }
        return maxw;
    }
};
