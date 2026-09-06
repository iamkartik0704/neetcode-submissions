class Solution {
    private:
    bool search(vector<int>&nums , int target){
        int n = nums.size();
        return bsearch(nums,target,0,n-1);
    }
    bool bsearch(vector<int>&nums , int target , int low , int high){
        if(low>high)return false;
        int mid = low+(high-low)/2;
        if(target == nums[mid]) return true;
        return (target<nums[mid])?bsearch(nums,target,low,mid-1):bsearch(nums,target,mid+1,high);
    }
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // rows are in ascending order
        // basically the rows if clubbed together are in ascending order
        // will compare the target with the last number of each row: that is we need to find the array in which it belongs
        int m = matrix.size();     // number of rows 
        int n = matrix[0].size();  // number of cols
        for(int i=0;i<m;i++){
            if(target>matrix[i][n-1]){
                continue;   // skip to the next iteration
            }
            else if(target == matrix[i][n-1])return true;
            else{
                return search(matrix[i] , target);
            }
        }
        return false;
    }
};
