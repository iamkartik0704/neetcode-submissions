class Solution {
    private:
    int numberOf1s(int n){
        int count = 0;
        while(n){
            n=n&(n-1);
            count++;
        }
        return count;
    }

public:
    vector<int> countBits(int n) {
        // finding the number of 1s till the given number in the range [0.n]
        vector<int>ans(n+1,0);
        for(int i=0;i<=n;i++){
            ans[i] = numberOf1s(i);

        }
        return ans;
    }
};
