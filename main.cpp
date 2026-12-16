#include "array_ops.h"
int main(){int n;cout<<"n: ";if(!(cin>>n)||n<1||n>1000)return 1;double* a=new double[n];input(a,n);if(!cin){delete[] a;return 1;}print(a,n);cout<<"Negative sum: "<<negativeSum(a,n)<<"\nProduct: "<<productBetween(a,n)<<'\n';sortEven(a,n);print(a,n);delete[] a;}
