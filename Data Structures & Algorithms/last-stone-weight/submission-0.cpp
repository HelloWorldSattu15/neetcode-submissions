class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        for(int n : stones){
            pq.push(n);
        }

        while(pq.size()>1){
            int f = pq.top();
            pq.pop();
            int s = pq.top();
            pq.pop();
            if(f - s > 0) pq.push(f - s);
        }

        if(!pq.empty())return pq.top();
        return 0;
    }
};
