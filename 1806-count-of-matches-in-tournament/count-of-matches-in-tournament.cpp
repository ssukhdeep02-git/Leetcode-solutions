class Solution {
public:
    int numberOfMatches(int n) {
        return n-1; //every other team should lose to make one team the winner
        //n-1 teams should lose for the nth team to be a winner
        //no matter how the rounds are arranged
    }
};