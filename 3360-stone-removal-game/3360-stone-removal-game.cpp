class Solution {
public:
    bool canAliceWin(int n) {
        int take = 10;
        bool aliceTurn = true;
        while (take > 0 && n >= take) {
            n -= take;
            take--;
            aliceTurn = !aliceTurn;
        }
        // The player whose turn it is now can't move and loses
        return !aliceTurn;
    }
};