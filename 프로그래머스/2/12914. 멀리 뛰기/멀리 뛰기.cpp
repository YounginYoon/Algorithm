#include <string>
#include <vector>

using namespace std;

long long fn[2000] = { 0, };

long long solution(int n) {
    long long answer = 0;
    
    fn[1] = 1;
    fn[2] = 2;
    
    if( n < 3 )
    {
        return( fn[n] );
    }
    
    for(int i = 3; i <= n; i++ )
    {
        fn[i] = (fn[i - 1] + fn[i - 2]) % 1234567;
    }
    
    answer = fn[n];
    
    return answer;
}