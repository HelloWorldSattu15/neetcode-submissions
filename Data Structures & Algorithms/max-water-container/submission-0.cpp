class Solution {
public:
    int maxArea(vector<int>& height) {
        int amount = 0;
        int i = 0, j = height.size() - 1;
        while(i < j){
            int water = min(height[i],height[j])*(j - i);
            amount =  max(amount,water);
            if(height[i] > height[j])j--;
            else i++;
        } 
        return amount;
    }
};