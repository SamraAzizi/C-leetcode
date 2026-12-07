class Solution {
public:
    bool canAliceWin(int n) {
        bool t = 0;
        int pile = 10;

        while (n >= pile){
            n -= pile--;
            t ^= 1; //alternate between 0 and 1 tur and false used for bolleans 
        }
        return t;
        
    }
};