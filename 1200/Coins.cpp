    #include <bits/stdc++.h>
    using namespace std;
    int main()
    {
    
            vector<int> Indeg(3,0);
            queue<int> q;
            vector<vector<int>> adj(3);
            char a,op,b;
            string ans;
            // edges will be direected towarsds a>b then b->a so on
            for(int i=0;i<3;i++){
                cin >> a >> op >> b;

                if(op == '>') swap(a,b);
                int u,v;
                u =a-'A';
                v = b-'A';

                adj[u].push_back(v);
                Indeg[v]++;
            }

            for(int i =0;i<3;i++){

                if(!Indeg[i]) q.push(i);
            }
            

            while(!q.empty()){
                int node = q.front();
                q.pop();
                char c = 'A'+node;
                ans+=c;
                for(int i =0;i<adj[node].size();i++){
                    Indeg[adj[node][i]]--;
                    if(!Indeg[adj[node][i]]) q.push(adj[node][i]);
                    

                }
            }

            


        
        cout << (ans.size() ==3 ? ans:"Impossible");
    }

