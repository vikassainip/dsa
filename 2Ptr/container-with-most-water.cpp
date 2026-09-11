class Solution {
public:
    // int maxArea(vector<int>& height) {
    //     int maxArea = 0;
    //     for (int i = 0; i < height.size() -1; i++) {
    //         for (int j = i+1; j < height.size(); j++) {
    //             int currArea = (j-i)*min(height[i],height[j]);
    //             if (currArea > maxArea) maxArea = currArea;
    //         }
    //     }
    //     return maxArea;
    // }

    int maxArea(vector<int>& height) {
        int maxArea = 0;
        int start = 0;
        int end = height.size() - 1;

        while(start < end) {
            int currArea = (end-start)*min(height[start], height[end]);
            if (currArea > maxArea) maxArea = currArea;

            if (height[start] < height[end]) {
                while(start < end && height[start+1] <= height[start]) {
                    start++;
                } 
                start++;
            } else if (height[end] < height[start]) {
                while(start < end && height[end-1] <= height[end]) {
                    end--;
                }
                end--;
            }
            else {
                while(start < end && height[start+1] <= height[start]) {
                    start++;
                } 
                start++;
                while(start < end && height[end-1] <= height[end]) {
                    end--;
                }
                end--;
            }
        }
        return maxArea;
    }
};