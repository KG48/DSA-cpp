// so basically we are given an array and we have to find all its permuatations 

#include<bits/stdc++.h>
using namespace std;

class Solution {

    public : 
    vector<vector<int>> getPermutations(vector<int> & nums, int idx) {
        
        vector<vector<int>> ans;
        // so to do recursion we need the spaces for rearrangements so we are going to use index for filling spaces

        int n = nums.size();
        if(idx == n) {
            ans.push_back(nums);
            return ans;
        }   // base case

        for(int i = idx; i < n; i++) {
            
            swap(nums[idx], nums[i]);
            
            vector<vector<int>> temp = getPermutations(nums, idx + 1);

            ans.insert(ans.end(), temp.begin(), temp.end());

            swap(nums[idx], nums[i]);    // backtracking
        }

        return ans;
    }
};

int main() {
    Solution S;
    
    vector<int> nums = {1,2,3};

    vector<vector<int>> result =  S.getPermutations(nums, 0);

    for(auto &v : result) {
        for( int x : v) {
            cout << x << " ";
        }
        cout << endl;
    }
    return 0;
}