#include <iostream>
#include <string>
using namespace std;

int main(){
    string n;
    cin>>n;
    int t=0;
    for(int i=n.length()-1; i>=0; i--){
        if (n[i]=='0'){
            t++;
        }
        else{
            break;
        }
    }
    for(int i=n.length()-1-t; i>=0; i--){
        cout<<n[i];
    }
}
