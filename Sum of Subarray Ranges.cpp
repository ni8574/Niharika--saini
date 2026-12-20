
class Solution {
public:

    long long sumMax(vector<int>& nums) {

        int n = nums.size();
        stack<int> st;
        long long ans = 0;

        // Previous Greater Element
        vector<int> left(n), right(n);

        for (int i = 0; i < n; i++) {

            while (!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            left[i] = st.empty() ? i + 1 : i - st.top();

            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // Next Greater Element
        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            right[i] = st.empty() ? n - i : st.top() - i;

            st.push(i);
        }

        for (int i = 0; i < n; i++) {
            ans += 1LL * nums[i] * left[i] * right[i];
        }

        return ans;
    }

    long long sumMin(vector<int>& nums) {

        int n = nums.size();
        stack<int> st;
        long long ans = 0;

        vector<int> left(n), right(n);

        // Previous Smaller Element
        for (int i = 0; i < n; i++) {

            while (!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            left[i] = st.empty() ? i + 1 : i - st.top();

            st.push(i);
        }

        while (!st.empty())
            st.pop();

        // Next Smaller Element
        for (int i = n - 1; i >= 0; i--) {

            while (!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            right[i] = st.empty() ? n - i : st.top() - i;

            st.push(i);
        }

        for (int i = 0; i < n; i++) {
            ans += 1LL * nums[i] * left[i] * right[i];
        }

        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {

        return sumMax(nums) - sumMin(nums);
    }
};
