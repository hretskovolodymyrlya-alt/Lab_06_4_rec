#pragma once
#include <iostream>
#include <iomanip>
#include <random>
#include <algorithm>
#include <cmath>
using namespace std;
void fill(int* a,int n,mt19937& g,int i=0){if(i==n)return; a[i]=uniform_int_distribution<int>(-20,50)(g);fill(a,n,g,i+1);}
template<class T> void print(const T* a,int n,int i=0){if(i==n){cout<<'\n';return;} cout<<setw(6)<<a[i];print(a,n,i+1);}
void input(double* a,int n,int i=0){if(i==n)return;cin>>a[i];input(a,n,i+1);}
double negativeSum(const double* a,int n,int i=0){return i==n?0:(a[i]<0?a[i]:0)+negativeSum(a,n,i+1);}
int minIndex(const double* a,int n,int i=1,int b=0){return i==n?b:minIndex(a,n,i+1,a[i]<a[b]?i:b);}
int maxIndex(const double* a,int n,int i=1,int b=0){return i==n?b:maxIndex(a,n,i+1,a[i]>a[b]?i:b);}
double productRange(const double* a,int i,int end){return i>=end?1:a[i]*productRange(a,i+1,end);}
void sift(double* a,int n,int i,int j){if(j>=n)return;if(a[j]<a[i])swap(a[i],a[j]);sift(a,n,i,j+2);}
void sortEven(double* a,int n,int i=0){if(i>=n)return;sift(a,n,i,i+2);sortEven(a,n,i+2);}
double productBetween(const double* a,int n){int x=minIndex(a,n),y=maxIndex(a,n);return productRange(a,min(x,y)+1,max(x,y));}
