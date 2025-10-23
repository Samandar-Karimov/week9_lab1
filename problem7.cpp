#include <iostream>
using namespace std;
double seriesSum(int n) {
    if (n==0) {
        return 0;
    } else {
        return 1.0/seriesSum(n-1)+ (n*(n+2));
    }
}
int main() {
    cout<<seriesSum(5)<<endl;
    return 0;
}