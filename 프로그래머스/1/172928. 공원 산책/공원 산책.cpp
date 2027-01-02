#include <string>
#include <vector>
#include <iostream>

using namespace std;
int R = 0, C = 0;
int dir[4][2] = { {0, 1}, // E 0
                     {-1, 0}, // N 1
                     {0, -1}, // W 2
                     {1, 0} // S 3
                    };

bool check(int cr, int cc, int d, int n, vector<string> &park)
{
    int nr, nc;
    
    for(int i = 0; i < n; i++ )
    {
        nr = cr + dir[d][0];
        nc = cc + dir[d][1];
        
        if( nr < 0 || nc < 0 || R <= nr || C <= nc )
        {
            return( false );
        }

        if( 'X' == park[nr][nc] )
        {
            return( false );
        }
        
        cr = nr;
        cc = nc;
    }
    
    return( true );
    
}

vector<int> solution(vector<string> park, vector<string> routes) {
    vector<int> answer;
    int cur_r = 0, cur_c = 0;
    
    R = park.size();
    C = park[0].length();
    
    for(int i = 0; i < park.size(); i++)
    {
        for(int j = 0; j < park[i].length(); j++)
        {
            if( park[i][j] == 'S' )
            {
                cur_r = i;
                cur_c = j;
                break;
            }
        }
    }
    
    for(int i = 0; i < routes.size(); i++)
    {
        char c = routes[i][0];
        int n = routes[i][2] - '0';
        int d;
        
        if( c == 'N')
        {
            d = 1;
        }
        else if( c == 'S' )
        {
            d = 3;
        }
        else if( c == 'W' )
        {
            d = 2;
        }
        else // c == 'E'
        {
            d = 0;
        }
        
        if( check( cur_r, cur_c, d, n, park ) )
        {
            cur_r += dir[d][0] * n;
            cur_c += dir[d][1] * n;
        }
    }
    
    answer.push_back( cur_r );
    answer.push_back( cur_c );

    
    return answer;
}
