#include <iostream>
using namespace std;

int recursive(int n) {
    if(1<=n) {
        cout<<n<<endl;
        return recursive(n-1);
    }else {
        return 0;
    }



}
int main() {
    int n;
    cin>>n;
    cout<<recursive(n)<<endl;
}
