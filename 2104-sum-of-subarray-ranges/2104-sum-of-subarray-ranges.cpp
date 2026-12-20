class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
  int n = nums.size();

        vector<int> prev(n), next(n);
        stack<int> st;

        // 1. Sum of subarray maximums

        // Previous Greater Element (strictly greater)
        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }

            prev[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Greater Element (greater or equal)
        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }

            next[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        long long sumMax = 0;

        for(int i = 0; i < n; i++) {

            long long left = i - prev[i];
            long long right = next[i] - i;

            sumMax += (long long)nums[i] * left * right;
        }

        // 2. Sum of subarray minimums

        while(!st.empty()) st.pop();

        // Previous Smaller Element (strictly smaller)
        for(int i = 0; i < n; i++) {

            while(!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            prev[i] = st.empty() ? -1 : st.top();

            st.push(i);
        }

        while(!st.empty()) st.pop();

        // Next Smaller Element (smaller or equal)
        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            next[i] = st.empty() ? n : st.top();

            st.push(i);
        }

        long long sumMin = 0;

        for(int i = 0; i < n; i++) {

            long long left = i - prev[i];
            long long right = next[i] - i;

            sumMin += (long long)nums[i] * left * right;
        }

        return sumMax - sumMin;
    }
};