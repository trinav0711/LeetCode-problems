class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(), [](const vector<int>&a,const vector<int>&b) {
            return a[1]<b[1];
        });
        int ans=0;
        while(truckSize && !boxTypes.empty()) {
            auto& last=boxTypes.back();
            int take=min(truckSize, last[0]);
            truckSize-=take;
            ans+=take*last[1];
            boxTypes.pop_back();
        }
        return ans;
    }
};