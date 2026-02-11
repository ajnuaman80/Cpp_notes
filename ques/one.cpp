#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

bool surprise(vector<int>& nums) {
    unordered_map<int, int> freq;
    bool dupli = false;

    for (int num : nums) {
        freq[num]++;
        if (freq[num] > 1)
            dupli = true;
    }

    for (auto it : freq) {
        cout << it.first << "->" << it.second << endl;
    }

    return dupli;
}

int main() {
    vector<int> nums = {1,1,1,3,3,4,3,2,4,2};

    bool result = surprise(nums);

    if (result)
        cout << "Output: true" << endl;
    else
        cout << "Output: false" << endl;

    return 0;
}
