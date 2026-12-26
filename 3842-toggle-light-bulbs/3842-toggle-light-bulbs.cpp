class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> status(101,0);
        int n=bulbs.size();
        for(int i=0;i<n;i++){
            status[bulbs[i]]^=1;
        }
        vector<int> res;
        for(int i=0;i<=100;i++){
            if(status[i]==1){
                res.push_back(i);
            }
        }
        return res;
    }
};