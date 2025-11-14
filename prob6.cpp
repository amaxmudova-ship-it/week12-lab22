#include <iostream>
using namespace std;
bool is_in(const int* arr1, const int* arr2, int size1, int size2) {
    const int*p1 = arr1;
    for(int i=0;i<size1;i++,p1++) {
        bool found = false;
        const int*p2 = arr2;

        for(int j=0;j<size2;j++,p2++) {
            if(*p1 == *p2) {
                found = true;
                break;
            }
        }
        if (!found) {
            return false;
        }

    }
    return true;
}
int main() {
    int size1, size2;
    cin>>size1;
    int* arr1=new int[size1];
    for(int i=0;i<size1;i++) {
        cin>>*(arr1+i);
    }
    cin>>size2;
    int* arr2=new int[size2];
    for(int i=0;i<size2;i++) {
        cin>>*(arr2+i);
    }
    if (is_in(arr1,arr2,size1,size2)) {
        cout<<"YES"<<endl;
    }
    else {
        cout<<"NO"<<endl;
    }
    return 0;
}

