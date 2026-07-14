class UnionFind {
    vector<int> size, parent;
public:
    UnionFind(int n){
        size.resize(n); parent.resize(n);
        for(int i = 0; i < n ; i++){
            parent[i] = i;
            size[i] = 1;
        }
    }

    int find(int x){
        if(x == parent[x]) return x;

        return parent[x] = find(parent[x]);
    }
    bool Union(int u, int v){
        int pu  = find(u);
        int pv = find(v);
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
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1) return false;
        UnionFind uf(n);

        for(auto e: edges){
            if(!uf.Union(e[0], e[1])) return false;
        }

        return true;
    }
};
