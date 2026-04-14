#include <stdio.h>
#include <vector>
#include <iostream>
class Solution
{
public:
    std::vector<int> merge(std::vector<int> &nums1, int m, std::vector<int> &nums2, int n)
    {

        int i = m - 1;
        int j = n - 1;
        std::vector<int> result(m + n);
        for (int k = m + n - 1; k >= 0; k--)
        {
            if (j < 0 || (i >= 0 && nums1[i] > nums2[j]))
            {
                result[k] = nums1[i];
                i--;
            }
            else
            {
                result[k] = nums2[j];
                j--;
            }
        }
        return result;
    }
};
int main(int argc, char const *argv[])
{
    Solution s;
    std::vector<int> nums1 = {1, 2, 3, 4};
    std::vector<int> nums2 = {1, 2, 3};
    std::vector<int> result = s.merge(nums1, 4, nums2, 3);

    printf("%d\n", (int)result.size());

    for (size_t i = 0; i < result.size(); i++)
    {
        std::cout << result[i];
        if (i < result.size() - 1)
        {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
    return 0;
}
