class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;

        vector<int> st;

        for (int right = 0; right <= n; right++) {
            while (!st.empty() &&
                   (right == n || nums[st.back()] > nums[right])) {
                int i = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                long long count = (long long)(i - left) * (right - i);
                ans -= (long long)nums[i] * count;
            }
            st.push_back(right);
        }

        st.clear();

        for (int right = 0; right <= n; right++) {
            while (!st.empty() &&
                   (right == n || nums[st.back()] < nums[right])) {
                int i = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                long long count = (long long)(i - left) * (right - i);
                ans += (long long)nums[i] * count;
            }
            st.push_back(right);
        }

        return ans;
    }
};