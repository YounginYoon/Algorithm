#include <string>
#include <vector>
#include <algorithm>

using namespace std;
int answer = -1;

void dfs(int k, int idx, int& cnt, vector<bool> &visited, vector<vector<int> >& dungeons)
{
    if( k <= 0 )
    {
        return;
    }
    
    for(int i = 0; i < dungeons.size(); i++)
    {
        if( visited[i] ) continue;
        
        int need = dungeons[i][0];
        int consume = dungeons[i][1];
        
        if( k >= need )
        {
            visited[i] = true;
            cnt++;
            answer = max(answer, cnt);
            dfs(k - consume, i + 1, cnt, visited, dungeons);
            cnt--;
            visited[i] = false;
        }
    }
}
int solution(int k, vector<vector<int> > dungeons) {
    int cnt = 0;
    vector<bool> visited( 8, false );
    
    dfs(k, 0, cnt, visited, dungeons );
   
    
    return answer;
}