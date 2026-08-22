class MedianFinder {
public:

    vector<double> ans;
    MedianFinder() {
        // vector<double> ans;
    }
    
    void addNum(int num) {
        ans.push_back(num);
    }
    
    double findMedian() {
        int n = ans.size();
        if(n%2!=0){
            return ans[n/2];
        }
        else{
            return (ans[(n/2)-1]+ans[(n/2)])/2;
        }
    }
};
