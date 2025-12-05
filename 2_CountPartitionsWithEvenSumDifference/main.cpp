#include <iostream>
#include <vector>
using namespace std;
// #include <array>

int countPartitions(vector<int> nums);
int countPartitionsPerformance(vector<int> nums);

int main()
{
    // array<int, 5> nums = {10, 10, 3, 7, 6};

    vector<int> nums = {1, 2, 3, 4};

    cout << countPartitions(nums);
    cout << countPartitionsPerformance(nums);
    return 0;
}

// tự làm O(n^2)
int countPartitions(vector<int> nums)
{
    int countPrt = 0;

    for (int index = 0; index < nums.size() - 1; index++)
    {
        int totalLeft = 0;
        int totalRight = 0;

        for (int left = 0; left <= index; left++)
        {
            totalLeft = totalLeft + nums[left];
        }

        for (int right = nums.size() - 1; right > index; right--)
        {
            totalRight = totalRight + nums[right];
        }

        if ((totalRight - totalLeft) % 2 == 0)
        {
            countPrt++;
        }
    }
    return countPrt;
}

// cách tối ưu 0(n)
int countPartitionsPerformance(vector<int> nums)
{
    int totalSum = 0;
    for (int x : nums)
    {
        totalSum += x;
    }
    return totalSum % 2 == 0 ? nums.size() - 1 : 0;
}

/*  Giải thích
S= R + L => R = S - L
(R - L) %2 == 0

(S - L - L) %2 == 0 => (S - 2L) %2 == 0

do bất kỳ số nào X2 thì cũng là số chẳn nên quyết định vào S
=> chẳn khi S %2 == 0;

=> nếu S %2 == 0 thì mọi vị trí chia mảng điều đúng nên nums.size() - 1

còn 1 hướng giải khác là tính tổng rồi duyệt 1 lần lấy tổng mảng trái vậy là ra tổng mảng phải
*/