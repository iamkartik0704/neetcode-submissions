// class Solution {
//     private:
//     int numberOf1s(int n){
//         int count = 0;
//         while(n){
//             n=n&(n-1);
//             count++;
//         }
//         return count;
//     }

// public:
//     vector<int> countBits(int n) {
//         // finding the number of 1s till the given number in the range [0.n]
//         vector<int>ans(n+1,0);
//         for(int i=0;i<=n;i++){
//             ans[i] = numberOf1s(i);

//         }
//         return ans;
//     }
// };

// method2:
class Solution{
    public:
    vector<int>countBits(int n){
        // this time we will be using DP to solve the qs where the logic is that we will use the offset in powers of 2 for the patterns which are repeating in the current number
        vector<int>ans(n+1,0);
        int offset = 1;   // the first power of 2
        for(int i=1;i<=n;i++){
            if(2*offset == i){
                offset = i;
            }
            ans[i] = 1 + ans[i-offset];
            // in each power of 2, 1 occurs exactly once
        }
        return ans;
    }
};
