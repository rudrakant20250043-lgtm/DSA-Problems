class Solution {
public:
    string trafficSignal(int timer) {
        vector<string> ans;

        ans.push_back("Red");
        ans.push_back("Orange");
        ans.push_back("Green");
        ans.push_back("Invalid");

        if(timer == 0) {
            return ans[2];
        }
        else if( timer== 30) {
            return ans[1];
        }
        else if(timer > 30 && timer <= 90) {
            return ans[0];
        }
        else {
            return ans[3];
        }
    }
};