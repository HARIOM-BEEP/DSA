class Solution {
public:
    typedef pair<int,int> pii;
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        priority_queue<pii> pq;
        int n=arr.size();
        for(int i=0; i<n; i++){
            int dist=abs(x-arr[i]);
            pq.push({dist,i});
            if(pq.size()>k) pq.pop();
        }
        vector<int> ans;
        while(pq.size()>0){
            pii point = pq.top();
            ans.push_back(arr[point.second]);
            pq.pop();
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};