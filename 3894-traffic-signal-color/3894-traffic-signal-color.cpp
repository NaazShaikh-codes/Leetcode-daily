class Solution {
public:
    string trafficSignal(int timer) {
        string str;

        if (timer == 0)
        {
            str = "Green";
            return str;
        }
        else if (timer == 30)
        {
            str = "Orange";
            return str;
        }
        else if (timer > 30 && timer <= 90)
        {
            str = "Red";
            return str;
        }
        else
        {
            str = "Invalid";
            return str;
        }
    }
};