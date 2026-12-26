class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> status(101,false);
        vector<int> ans;
        for(int i=0;i<bulbs.size();i++){
            int bulb = bulbs[i];

            status[bulb] = !status[bulb];
            // if(status[bulbs[i]] == true){
            //     status[bulbs[i]] = false;
            // }
            // else if(status[bulbs[i]] == false){
            //     status[bulbs[i]] = true;
            //     ans.push_back(bulbs[i]);
            // }
        }
        for(int i=1;i<101;i++){
            if(status[i] == true) ans.push_back(i);
        }
        return ans;
    }
};