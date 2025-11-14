#include <iostream>
#include <string>
using namespace std;
string normalize(const string& s) {
    if(s.empty()) return s;
    string result = s;
    result[0] = toupper(result[0]);
    for (char* p=&result[1]; *p!='\0'; p++) {
        *p=tolower(*p);
    }
    return result;
}
int main() {
    string word;
    cin>>word;
    cout<<normalize(word)<<endl;
    return 0;
}
