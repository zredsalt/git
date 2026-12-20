#include <iostream>
using namespace std;

int main() {
    // 2x+3y=n;
    int n;
    cin >> n;
    int nu=n/8;
    bool t=false;
    int total=0;
    for(int i=nu;i>=0;i--){
        int bb=n-i*8;
        if(bb%6==0){
            t=true;
            total=bb/6+i;
            break;
        }
    }
    cout << (t ? total : -1) ;
}
// 64 位输出请用 printf("%lld")