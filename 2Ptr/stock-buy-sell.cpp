class Solution {
public:
    // int maxProfit(vector<int>& prices) {
    //     int maxProfit = 0;
    //     for(int i = 0; i < prices.size() - 1; i++) {
    //         for (int j = i; j < prices.size(); j++) {
    //             int currProfit = prices[j] - prices[i];
    //             if (currProfit > maxProfit) maxProfit = currProfit;
    //         }
    //     }
    //     return maxProfit;
    // }


    // end to centre moving 2 pointer approach will not work because...
    // int maxProfit(vector<int>& prices) {
    //     int maxProfit = 0;
    //     int start = 0;
    //     int end = prices.size() - 1;
    //     while (start < end) {
    //         int currProfit = prices[end] - prices[start];
    //         if (currProfit > maxProfit) maxProfit = currProfit;
    //         while (start < end && prices[start + 1] >= prices[start]) {
    //             start++;
    //         }
    //         start++;
    //         while (start < end && prices[end - 1] <= prices[end]) {
    //             end--;
    //         }
    //         end--;
    //     }
    //     return maxProfit;
    // }


    // O(n) extra space to store the future's maximum element
    // int maxProfit(vector<int>& prices) {
    //     vector<int> maxArray;
    //     maxArray.assign(prices.size(), -1);
    //     int maxSoFar = prices[prices.size() - 1];
    //     for (int i = prices.size() - 1; i >= 0; i--) {
    //         if (prices[i] >= maxSoFar) {
    //             maxSoFar = prices[i];
    //         }
    //         maxArray[i] = maxSoFar;
    //     }
    //     int maxProfit = 0;
    //     for (int i = 0; i < prices.size() - 1; i++) {
    //         int currProfit = maxArray[i+1] - prices[i];
    //         if (currProfit > maxProfit) maxProfit = currProfit;
    //     }
    //     return maxProfit;
    // }

    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int l = 0;
        int r = 1;
        while (r < prices.size()) {
            if (prices[l] < prices[r]) {
                int currProfit = prices[r] - prices[l];
                maxProfit = max(maxProfit, currProfit);
            } else {
                l = r;
            }
            r++;
        }
        return maxProfit;
    }

};