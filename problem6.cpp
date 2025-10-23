#include <iostream>
using namespace std;
double seriesSum(int n) {
    if (n==1) {
        return 1.0;
    } else {
        return seriesSum(n-1) +1.0 / (n*n);
    }
}
int main() {
    int n;
    cin>>n;
    cout<<seriesSum(n)<<endl;
    return 0;
}