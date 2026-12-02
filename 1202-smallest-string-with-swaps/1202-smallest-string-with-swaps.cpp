#include <bits/stdc++.h>
using namespace std;

class Solution {
private:
    vector<int> parent;
    
    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]); // Path compression
    }
    
    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);
        if (root_i != root_j) {
            parent[root_i] = root_j;
        }
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        parent.resize(n);
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        
        // Step 1: Union all pairs
        for (auto& pair : pairs) {
            unite(pair[0], pair[1]);
        }
        
        // Step 2: Group indices by their connected component root
        unordered_map<int, vector<int>> indicesMap;
        for (int i = 0; i < n; i++) {
            int root = find(i);
            indicesMap[root].push_back(i);
        }
        
        for (auto& pair : indicesMap) {
            vector<int>& indices = pair.second;
            
            string chars = "";
            for (int idx : indices) {
                chars += s[idx];
            }
            
            
            sort(chars.begin(), chars.end());
            sort(indices.begin(), indices.end());
            

            for (size_t i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }
        
        return s;
    }
};