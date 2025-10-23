#include <iostream>
using namespace std;
int rec_fun(int n) {
    if (n>=0 && n<=50) {
        cout<<n<<endl;
        return rec_fun(n+1);
    } else {
        return 0;
    }
}
int main() {
    int var = rec_fun(0);
    return 0;
}