#include <iostream>
#include <vector>
 
using namespace std;
 
class Kuil {
private:
    int N, B, buntuCount = 0;
    vector<vector<int>> adj;
    vector<int> finalPath;
    bool foundBalkon = false;
 
public:
    Kuil(int n, int b) : N(n), B(b), adj(n + 1) {}
 
    void addDoors(int ruangan, const vector<int>& pintu) {
        for (int y: pintu){
            if (y==0){
                break;
            }
            adj[ruangan].push_back(y);
        }
    }
 
    void dfs(int current, vector<int>& path, vector<bool>& visited) {
        if (foundBalkon) return;
        visited[current] = true;
        path.push_back(current);
        if (current == B){
            foundBalkon = true;
            finalPath = path;
            return;
        }

         bool buntu = false;

        for (auto x : adj[current]) {
            if (!visited[x]) {
                buntu = true;
                dfs(x, path, visited);                 
                if (foundBalkon){
                    return;
                }            
            }
        }
        if (!buntu) buntuCount++;
        path.pop_back();
 
        // add your code here
    }
 
    void findPath(int start) {
        // add your code here
        vector<bool> visited(N+1, false);
        vector<int> graph;
        dfs(start, graph, visited);
    }
 
    void printResult() const {
        cout << buntuCount << endl;
        for(int x: finalPath){
            cout << x << " ";
        }
        cout << endl;
        // add your code here
    }
 
};
 
int main() {
    int N, S, B;
    cin >> N >> S >> B;
 
    Kuil kuil(N, B);
    for (int i = 0;i<N;i++){
        int x;
        vector<int> tambahpintu;        
        while (cin >> x && x !=0){

            tambahpintu.push_back(x);            
            
        }
        kuil.addDoors(i+1,tambahpintu);
    }
    kuil.findPath(S);
    kuil.printResult();
    // add your code here
 
    return 0;
}