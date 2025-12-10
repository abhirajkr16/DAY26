#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
#include <string>
#include <cstring>
using namespace std;

// subarray using iteration like loop

vector<vector<int>> getSubarrays(vector<int> &nums)
{
    vector<vector<int>> result;
    int n = nums.size();

    for (int i = 0; i < n; i++)
    {
        vector<int> temp;
        for (int j = i; j < n; j++)
        {
            temp.push_back(nums[j]); // extend subarray
            result.push_back(temp);
        }
    }

    return result;
}

// // substring using iteration

vector<string> getSubstrings(string &s)
{
    vector<string> result;
    int n = s.size();

    for (int i = 0; i < n; i++)
    {
        string temp = "";
        for (int j = i; j < n; j++)
        {
            temp += s[j];
            result.push_back(temp);
        }
    }

    return result;
}

int main()
{

    vector<int> nums = {1, 2, 3};
    string s = "abc";

    auto arr1 = getSubarrays(nums);
    auto str1 = getSubstrings(s);
    cout << "Iterative Subarrays:\n";
    for (auto &v : arr1)
    {
        cout << "[ ";
        for (int x : v)
            cout << x << " ";
        cout << "]\n";
    }

    cout << "\nRecursive Substrings:\n";
    for (auto &x : str1)
        cout << x << "\n";
    return 0;
}