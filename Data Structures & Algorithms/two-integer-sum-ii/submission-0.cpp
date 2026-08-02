class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n=numbers.size();
        int l=0;
        int r=n-1;
        while(l<r){
            if(numbers[l]+numbers[r]>target){
                r--;
                continue;
            }
            if(numbers[l]+numbers[r]<target){
                l++;
                continue;
            }
            if(numbers[l] + numbers[r]==target){
                numbers = { l+1, r+1 };
                break;
            }

        }
        return numbers;

    }
};
