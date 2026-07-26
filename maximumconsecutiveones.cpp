#include <iostream>
#include <vector>

using namespace std;

int main()
{

    vector<int> nums = {1, 1, 0, 0, 1, 1, 1, 0};
    int maxcount = 0;
    int count = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == 1)
        {
            count++;
        }
        else
        {
            if (maxcount < count)
            {
                maxcount = count;
            }
            count = 0;
        }
    }
    cout << maxcount;
};