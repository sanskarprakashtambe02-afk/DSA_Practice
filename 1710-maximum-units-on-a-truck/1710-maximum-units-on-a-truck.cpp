class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        auto cmp = [](vector<int>&a,vector<int>&b){
            return a[1]<b[1];
        };
        priority_queue<vector<int>,vector<vector<int>>,decltype(cmp)>pq(cmp);
        for(int i=0;i<boxTypes.size();i++){
            pq.push(boxTypes[i]);
        }
        int size=0;
        int unit=0;
        while(size < truckSize && !pq.empty()){
            if(size+pq.top()[0]>truckSize){
                unit=unit+pq.top()[1]*(truckSize-size);
            }
            else{
                unit=unit+pq.top()[1]*pq.top()[0];
            }
            size+=pq.top()[0];
            pq.pop();
        }
        return unit;

    }
};