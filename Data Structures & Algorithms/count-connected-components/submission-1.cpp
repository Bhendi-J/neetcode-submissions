class UnionFind {
    vector<int> size, parent;

public:
    UnionFind(int n){
        size.resize(n);
        parent.resize(n);
        for(int i = 0; i < n; i++){
            size[i] = 1;
            parent[i] = i;
        }
    }

    int Find(int x){
        if (parent[x] == x){
            return x;
        }
        return parent[x] = Find(parent[x]);
    }

    bool Union(int u, int v){
        int pu = Find(u);
        int pv = Find(v);

        if(pu == pv) return false;

        if(size[pu] > size[pv]){
            size[pu] += size[pv];
            parent[pv] = pu;
        }
        else{
            size[pv] += size[pu];
            parent[pu] = pv;
        }
        return true;
    }

};

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        int components = n;
        
        if(n == 1) return 1;

        UnionFind uf(n);
        for(auto e: edges){
            if(uf.Union(e[0], e[1]))
                components--;
        }
        
        return components;
    }
};
