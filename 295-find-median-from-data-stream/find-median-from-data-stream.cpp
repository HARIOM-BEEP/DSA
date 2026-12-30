class MedianFinder {
public:
    MedianFinder() {
        
    }
    priority_queue<int> mxpq;
    priority_queue<int,vector<int>,greater<int>> mnpq;
    void addNum(int num) {
        if(mxpq.size()==0){
            mxpq.push(num);
        }
        else if(mxpq.top()<num){
            mnpq.push(num);
        }
        else{
            mxpq.push(num);
        }
        if (abs((int)mxpq.size() - (int)mnpq.size()) >= 2){
            if(mxpq.size()>mnpq.size()) {
                mnpq.push(mxpq.top());
                mxpq.pop();
            }
            else if(mxpq.size()<mnpq.size()){
                mxpq.push(mnpq.top());
                mnpq.pop();
            }
        }

    }
    
    double findMedian() {
        if(mxpq.size()>mnpq.size()) return mxpq.top();
        else if(mnpq.size()>mxpq.size()) return mnpq.top();
        else return (mxpq.top()+mnpq.top())/2.0;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */