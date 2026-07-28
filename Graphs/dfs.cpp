class Solution {
  public:
    /* 
        Input is given as adjacency list.
        adj[][] = [[1, 2], [0, 2], [0, 1, 3, 4], [2], [2]]
    */
    vector<int> output;
    vector<int> visited;
    stack<int> dfsStack;
    int start = 0;
    vector<int> dfs(vector<vector<int>>& adj) {
        visited.assign(adj.size(), 0);
        // dfsDriver(adj, start);
        dfsDriverUsingStack(adj, start);
        return output;
    }
    
    void dfsDriver(vector<vector<int>>& adj, int start) {
        output.push_back(start);
        visited[start] = 1;
        for (int neighbour : adj[start]) {
            if (visited[neighbour] == 0) {
               dfsDriver(adj, neighbour); 
            }
        }
    } 
    
    void dfsDriverUsingStack(vector<vector<int>>& adj, int start) {
        dfsStack.push(start);
        while (!dfsStack.empty()) {
            int topElement = dfsStack.top();
            dfsStack.pop();
            if (visited[topElement] == 1) continue;
            output.push_back(topElement);
            visited[topElement] = 1;
            vector<int> reversedNeighbours(adj[topElement].rbegin(), adj[topElement].rend());
            
            for (int neighbour : reversedNeighbours) {
                
                if (visited[neighbour] == 0) {
                    dfsStack.push(neighbour);
                }
            }
            
        }
    }
};