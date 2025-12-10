#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
#include <string>
#include <cstring>
using namespace std;

// Recursive Permutations – ARRAY (vector<int>)

void permuteHelper(int idx, vector<int> &nums, vector<vector<int>> &result)
{
    if (idx == nums.size())
    {
        result.push_back(nums);
        return;
    }

    for (int i = idx; i < nums.size(); i++)
    {
        if (i != idx && nums[i] == nums[idx])
            continue;
        swap(nums[idx], nums[i]);             // choose
        permuteHelper(idx + 1, nums, result); // explore
        swap(nums[idx], nums[i]);             // undo (backtrack)
    }
}

vector<vector<int>> getPermutations(vector<int> &nums)
{
    vector<vector<int>> result;
    permuteHelper(0, nums, result);
    return result;
}

// Recursive Permutations – STRING (string)

void permuteStringHelper(int idx, string &s, vector<string> &result)
{
    if (idx == s.size())
    {
        result.push_back(s);
        return;
    }

    for (int i = idx; i < s.size(); i++)
    {

        swap(s[idx], s[i]);                      // choose
        permuteStringHelper(idx + 1, s, result); // explore
        swap(s[idx], s[i]);                      // undomkgyuof
    }
}

vector<string> getStringPermutations(string s)
{
    vector<string> result;
    permuteStringHelper(0, s, result);
    return result;
}

int main()
{
    vector<int> nums = {1, 2, 3};
    string s = "abc";

    auto arrPermRec = getPermutations(nums);
    auto strPermRec = getStringPermutations(s);

    cout << "Array permutations (rec):\n";
    for (auto &v : arrPermRec)
    {
        cout << "[ ";
        for (int x : v)
            cout << x << " ";
        cout << "]\n";
    }

    // cout << "\nString permutations (rec):\n";
    for (auto &x : strPermRec)
    {
        cout << x << "\n";
    }

    return 0;
}
