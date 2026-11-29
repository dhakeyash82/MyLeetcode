class Solution {
private:
    vector<int> parent;

    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]);
    }

    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
        }
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
        }

        vector<bool> result;
        
        for (const auto& req : requests) {
            int u = req[0];
            int v = req[1];
            
            int root_u = find(u);
            int root_v = find(v);
            
            if (root_u == root_v) {
                result.push_back(true);
            } else {
                bool valid = true;
                for (const auto& rest : restrictions) {
                    int x = rest[0];
                    int y = rest[1];
                    
                    int root_x = find(x);
                    int root_y = find(y);
                    
                    if ((root_x == root_u && root_y == root_v) || (root_x == root_v && root_y == root_u)) {
                        valid = false;
                        break;
                    }
                }
                
                if (valid) {
                    unite(u, v);
                    result.push_back(true);
                } else {
                    result.push_back(false);
                }
            }
        }
        return result;
    }
};