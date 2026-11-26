class Solution {
public:
    bool canAliceWin(int n) {
        int curr=10;
        int turn=0;
        while(n>=curr){
            n-=curr;
            curr=curr-1;
            turn+=1;
        }
        return turn%2==1;
    }
};