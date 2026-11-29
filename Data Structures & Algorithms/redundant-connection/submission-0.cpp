class Solution {
private:
    std::vector<int> parent;

    int find(int x){
        if (parent[x] != x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int x, int y){
        int rx = find(x);
        int ry = find(y);
        if (rx == ry){
            return false;
        }
        parent[ry] = rx;
        return true;
    }

public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        /*
            given n nodes labelled 1 to n
            1 - 2
            1 - 3
            3 - 4

            2 - 4 is as they already have the same parent

            1 - 2
            1 - 3
            1 - 4

            3 - 4 is not needed as they already have the same parent
        */


        parent.resize(edges.size() + 1);
        std::iota(parent.begin(), parent.end(), 0);
        std::vector<std::vector<int>> result;

        for (auto edge : edges){
            if(unite(edge[0], edge[1]) == false){
                result.push_back(edge);
            }
        }

        return result.back();

    }
};
