#include <iostream>
#include <vector>
using namespace std;
int singleNum(vector<int>& vec) {
    int x=0;
    for(int n: vec){
        x^=n;
    }
    return x;
}
int main() {
    vector<int> v;
    int t;
    while(cin>>t) {
        v.push_back(t);
    }
    cout<<singleNum(v)<<endl;
    return 0;
}