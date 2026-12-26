class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>on(101,0);
        vector<int>ans;

        for(int i=0;i<bulbs.size();i++){
            on[bulbs[i]]++;
            on[bulbs[i]]%=2;
        }
        for(int i=1;i<=100;i++){
            if(on[i]==1) ans.push_back(i);
        }
        return ans;
    }
};