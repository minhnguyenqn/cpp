#include <iostream>
using namespace std;
int main() {
    int a,b,t,sum;
    cin >> a >> b >> t;
    sum=a;
    int count =0;
    while (sum<=t){
        count++;
        sum=sum+(a+count*b);
    
    }
    cout<<count;
    return 0;
}