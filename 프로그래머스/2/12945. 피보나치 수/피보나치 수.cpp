#include <string>
#include <vector>

#define MAX_N 1000000

using namespace std;

int f[MAX_N] = { 0, };

int solution(int n) {
    int answer = 0;
    
    f[0] = 0;
    f[1] = 1;
    
    for(int i = 2; i <= n; i++ )
    {
        f[i] = (f[i - 1] + f[i - 2]) % 1234567;
    }
    
    answer = f[n];
    return answer;
}