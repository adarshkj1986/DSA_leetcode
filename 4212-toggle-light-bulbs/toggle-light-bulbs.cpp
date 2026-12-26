class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int>a;
        sort(bulbs.begin(),bulbs.end());
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            if(a.find(bulbs[i])==a.end()){
                a.insert(bulbs[i]);
            }
            else{
                a.erase(bulbs[i]);
            }
        }
        vector<int>ans(a.begin(),a.end());
        sort(ans.begin(),ans.end());

        return ans;
    }
};