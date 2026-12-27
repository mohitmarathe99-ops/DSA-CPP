class Solution {
public:
    string trafficSignal(int timer) {
        ios_base::sync_with_stdio(false);
cin.tie(NULL);
        if (timer == 0) {
            return "Green";
        } else if (timer == 30) {
            return "Orange";
        } else if (timer > 30 && timer <= 90) {
            return "Red";
        }
        return "Invalid";
    }
};