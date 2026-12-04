
class Solution {
public:
    map<pair<int, int>, int> mp;

    int getRowColHelper(int row, int col) {
        // Base case
        if (row == 0 || col == 0 || row == col) {
            return 1;
        }

        pair<int, int> key = {row, col};

        // Memoization check
        if (mp.find(key) != mp.end()) {
            return mp[key];
        }

        int res = getRowColHelper(row - 1, col - 1)
                + getRowColHelper(row - 1, col);

        mp[key] = res;

        return res;
    }

    vector<int> getRow(int rowIndex) {
        vector<int> res;

        for (int col = 0; col <= rowIndex; col++) {
            res.push_back(getRowColHelper(rowIndex, col));
        }

        return res;
    }
};
