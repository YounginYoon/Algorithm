#include<vector>
#include<queue>
#include<algorithm>
#include<climits>
#include<iostream>

using namespace std;

typedef struct Info
{
    int r, c;
    int cnt;
} Info;

bool visited[100][100] = { 0, };
int n, m;

bool check( int r, int c, vector<vector<int> >& maps )
{
    if( 0 > r || n <= r || 0 > c || m <= c )
    {
        return( false );
    }
    
    if( 0 == maps[r][c] )
    {
        return( false );
    }
    
    return( true );
}

int bfs( vector<vector<int> >& maps )
{
    int ret = INT_MAX;
    bool out = true;
    queue<Info> q;
    Info cur = { 0, 0, 0 };
    int dir[4][2] = { {1, 0}, {0, 1}, {-1, 0}, {0, -1} };
    
    for(int i = 0; i < 4; i++ )
    {
        int nr = (n - 1) + dir[i][0];
        int nc = (m - 1) + dir[i][1];
        
        if( 0 <= nr && nr < n  && 0 <= nc && nc < m )
        {
            if( 1 == maps[nr][nc] )
            {
                out = false;
                break;
            }
        }
    }
    
    if( out )
    {
        return( -1 );
    }
    
    q.push( cur );
    visited[cur.r][cur.c] = true;

    while( !q.empty() )
    {
        cur = q.front();
        q.pop();
        
        if( cur.r == n - 1  && cur.c == m - 1 )
        {
            ret = min( ret, cur.cnt + 1 );
            continue;
        }
        
        for(int i = 0; i < 4; i++)
        {
            Info next = { 0 };
            next.r = cur.r + dir[i][0];
            next.c = cur.c + dir[i][1];
            
            if( !check(next.r, next.c, maps) )
            {
                continue;
            }
            
            if( visited[next.r][next.c] )
            {
                continue;
            }
            
            next.cnt = cur.cnt + 1;
            visited[next.r][next.c] = true;
            q.push(next);
        }
    }
    
    return( ret < INT_MAX ? ret : -1 );
}

int solution(vector<vector<int> > maps)
{
    int answer = 0;
    
    n = maps.size();
    m = maps[0].size();
    
    answer = bfs( maps );
    
    return answer;
}