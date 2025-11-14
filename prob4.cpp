#include<iostream>
using namespace std;
void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
    const double* p1=arr1;
    const double* p2=arr2;
    double* pSum=sum;
    for(int i=0;i<size;i++) {
        *pSum=*p1 + *p2;
        p1++;
        p2++;
        pSum++;
    }
}
int main() {
    int size;
    cin>>size;
    double* a=new double[size];
    double* b=new double[size];
    double* c=new double[size];
    for(int i=0;i<size;i++) {cin>>*(a+i)}
    for(int i=0;i<size;i++) {cin>>*(b+i)}
    sumArrays(a,b,c,size);
    for(int i=0;i<size;i++) {cout<<*(c+i)<<" ";}
    return 0;
}
