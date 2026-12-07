class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        int m = nums2.size();
        int mid = (n+m)/2;
        int cnt = -1;
        vector<int>nums;
        if(m+n == 1){
            if(n)return nums1[0];
            else return nums2[0];
        }
        int i = 0, j = 0;
        int pre = 0;
        while(i < n && j < m){
            if(nums1[i]<nums2[j]){
                pre = nums1[i];
                i++;
            }
            else {
                pre = nums2[j];
                j++;
            }
            cnt++;
            if(cnt == mid - 1 || cnt == mid)nums.push_back(pre);

            if(nums.size()==2) break;
        } 

        if(nums.size()!=2){
            while(i<n){
                
                pre = nums1[i];
                i++;
                cnt++;
                if(cnt == mid - 1 || cnt == mid)nums.push_back(pre);

               if(nums.size()==2) break;
            }

            while(j < m){
                
                pre = nums2[j];
                j++;
                cnt++;
                if(cnt == mid - 1 || cnt == mid)nums.push_back(pre);

               if(nums.size()==2) break;
            }



            
        }

        if((m + n)%2){
            return (double)nums[1];
        }else 
        return (double)(nums[0] + nums[1])/2;
    }
};
