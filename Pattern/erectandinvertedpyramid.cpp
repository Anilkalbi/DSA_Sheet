#include<iostream>
using namespace std;
class solution{
public:
void erectpyramid(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<=n-i-1;j++){
            cout<<" ";
        }
        for(int j=0;j<2*i+1;j++){
            cout<<"*";
        }
        for(int j=0;j<=n-i-1;j++){
            cout<<" ";
        }
         cout<<endl;
    }  
}
void inverted(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j<2*n-(2*i+1);j++){
            cout<<"*";
        }
         for(int j=0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}
};
int main(){
    solution sol;
    int n=5;
    sol.erectpyramid(n);
    sol.inverted(n);
    return 0;
}

