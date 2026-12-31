#include <string>
#include <vector>

using namespace std;

int fn[60000];

int solution(int n) {
    int answer = 0;
    
    fn[1] = 1;
    fn[2] = 2;
    
    if( n <= 2 )
    {
        return( fn[n] );
    }
    
    for(int i = 3; i <= n; i++ )
    {
        fn[i] = (fn[i-1] + fn[i-2]) % 1000000007;
    }
    
    answer = fn[n];
    return answer;
}