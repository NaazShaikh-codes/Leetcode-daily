class Solution {
public:
    int distanceTraveled(int mainTank, int additionalTank) {
        int total = 0;
        int fuel_remaining;

        while (mainTank >= 5 && additionalTank > 0)
        {
            fuel_remaining = mainTank - 5 + 1;
            additionalTank--;

            mainTank = fuel_remaining;
            total += 50;
        }

        total += mainTank * 10;

        return total;
    }
};