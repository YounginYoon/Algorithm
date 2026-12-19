#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

void combination(const vector< pair<int, int> >& dots, vector<int>& triangles, int idx, int& answer)
{
    if( 3 == triangles.size() )
    {
        // 직각 삼각형 체크
        for(int i = 0; i < 3; i++)
        {
            int target_x1 = dots[triangles[i]].first;
            int target_y1 = dots[triangles[i]].second;

            for(int j = 0; j < 3; j++)
            {
                if( i == j ) continue;
                int target_x2 = dots[triangles[j]].first;
                int target_y2 = dots[triangles[j]].second;

                for(int k = 0; k < 3; k++)
                {
                    if( i == k || j == k ) continue;

                    int cmp_x = dots[triangles[k]].first;
                    int cmp_y = dots[triangles[k]].second;

                    if( target_x1 == target_x2 && target_y2 == cmp_y )
                    {
                        int area = abs(target_y1 - target_y2) * abs(target_x2 - cmp_x);
                        answer = max(answer, area);
    
                    }
                }
            }
        }

        return;
    }

    for(int i = idx; i < dots.size(); i++ )
    {
        triangles.push_back(i);
        combination(dots, triangles, i + 1, answer);
        triangles.pop_back();
    }


}

int solution(vector< pair<int, int> > dots)
{
    int answer = 0;
    vector<int> triangles;

    combination(dots, triangles, 0, answer);

    return( answer );
}

int main()
{
    int test_case;
	int T, N, x, y;
    vector< pair<int, int> > dots;

	cin>>T;

	for(test_case = 1; test_case <= T; ++test_case)
	{
        dots.clear();
        cin >> N;

        for(int i = 0; i < N; i++)
        {
            cin >> x >> y;
            dots.push_back({x, y});
        }
        
        cout << solution(dots) << "\n";
	}
	return 0;
}