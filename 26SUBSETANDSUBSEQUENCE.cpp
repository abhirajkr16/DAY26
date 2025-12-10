#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
#include <string>
#include <cstring>
using namespace std;

// Subset of Array (Recursion) — Return type vector<vector<int>>

void subsetHelper(int idx, vector<int> &nums, vector<int> output, vector<vector<int>> &result)
{
    if (idx == nums.size())
    {
        result.push_back(output);
        return;
    }

    // Include nums[idx]
    output.push_back(nums[idx]);
    subsetHelper(idx + 1, nums, output, result);

    // Exclude nums[idx]
    output.pop_back();
    subsetHelper(idx + 1, nums, output, result);
}

vector<vector<int>> getSubsets(vector<int> &nums)
{
    vector<vector<int>> result;
    subsetHelper(0, nums, {}, result);
    return result;
}

//  iterative way to do

vector<vector<int>> getSubsetsIterative(vector<int> &nums)
{
    vector<vector<int>> result = {{}};

    for (int num : nums)
    {
        int size = result.size();
        for (int i = 0; i < size; i++)
        {
            vector<int> temp = result[i];
            temp.push_back(num);
            result.push_back(temp);
        }
    }
    return result;
}

// Subsequence of String (Recursion) — Return type vector<string>

void subseqHelper(int idx, string &s, string ouptput, vector<string> &result)
{
    if (idx == s.size())
    {
        result.push_back(ouptput);
        return;
    }

    // INCLUDE the ouptput character
    subseqHelper(idx + 1, s, ouptput + s[idx], result);

    // EXCLUDE the ouptput character
    subseqHelper(idx + 1, s, ouptput, result);
}

vector<string> getSubsequences(string s)
{
    vector<string> result;
    subseqHelper(0, s, "", result);
    return result;
}
//  iterative way to do this

vector<string> getSubsequencesIterative(string s)
{
    vector<string> result = {""};

    for (char c : s)
    {
        int size = result.size();
        for (int i = 0; i < size; i++)
        {
            result.push_back(result[i] + c);
        }
    }
    return result;
}

int main()
{
    vector<int> nums = {1, 2, 3};
    string s = "abc";

    auto subsets = getSubsets(nums);
    auto subseqs = getSubsequences(s);

    cout << "Subsets:\n";
    for (auto &v : subsets)
    {
        cout << "{ ";
        for (int x : v)
            cout << x << " ";
        cout << "}\n";
    }

    cout << "\nSubsequences:\n";
    for (auto &x : subseqs)
        cout << x << "\n";
    return 0;
}