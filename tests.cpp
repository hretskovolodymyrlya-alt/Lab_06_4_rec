#include "array_ops.h"
#include <cassert>
int main(){double a[]={5,-3,2,4,-6,1};assert(negativeSum(a,6)==-9);assert(productBetween(a,6)==-24);sortEven(a,6);double b[]={-6,-3,2,4,5,1};assert(equal(a,a+6,b));double c[]={2};assert(productBetween(c,1)==1);cout<<"All tests passed\n";}
