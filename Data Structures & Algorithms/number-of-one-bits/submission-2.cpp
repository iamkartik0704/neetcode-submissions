class Solution {
    
public:
// method 1: we are taking out the rightmostbit using right shift and checking if the bit is 1 or not
    // int hammingWeight(uint32_t n) {
    //     int count = 0;
    //     while(n){
    //         if(n%2){
    //             count++;
    //         }
    //         n=n>>1;
    //     }
    //     return count;
    // }

    // in this method we are getting rid of the bits whoch are 1
        int hammingWeight(uint32_t n) {
        int count = 0;
        while(n){
            n=n&(n-1);
            count++;
        }
        return count;
    }
};
