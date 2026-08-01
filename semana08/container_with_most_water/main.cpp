#include <bits/stdc++.h>
using namespace std;

class Solution
{
  public:
    int maxArea(vector<int> &height)
    {
        int left, right;

        long max_area = 0;

        left = 0;
        right = height.size() - 1;

        while (left < right)
        {
            int width = right - left;

            int current_height = min(height[left], height[right]);

            long area = (width * current_height);

            max_area = max(area, max_area);

            if (height[left] < height[right])
                left++;
            else
                right--;
        }

        return max_area;
    }
};

int main()
{
    // maximize height
    // height = (min(v[i], v[j]))
    // maximize distance between two lines
    // area = (min(v[i], v[j]) * (j-i))
    //
}
