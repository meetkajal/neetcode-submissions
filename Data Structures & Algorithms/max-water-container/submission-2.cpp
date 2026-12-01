class Solution {
public:
    int maxArea(vector<int>& ht) {

        int left = 0;
    int right = static_cast<int>(ht.size()) - 1;
    int maxArea = 0;

    while (left < right) {
        int cap = min(ht[left], ht[right]) * (right - left);
        maxArea = max(maxArea, cap);

        if (ht[left] < ht[right]) {
            left++;
        } else {
            right--;
        }
    }

    return maxArea;

    }

	

};
