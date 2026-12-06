class Solution {
public:
    vector<int> twoSum(vector<int>& number, int target) {
        int n = number.size();
        int i = 0 , j = n - 1 ; 
        while(i < j ){
            if (number[i] + number[j] > target) 
                j--;
            else if (number[i] + number[j] < target)
                i++;
            else
                 return {i+1,j+1} ;
         }
         return {};
    }
};