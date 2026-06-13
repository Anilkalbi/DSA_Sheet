#include<iostream>
using namespace std;
class solution{
    public:
    void pattern(int n){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=i;j++)
            {
                cout<<j;
            }
            cout<<endl;
        }
    }
};
int main(){
    solution sol;
    int n=5;
    sol.pattern(n);
    return 0;
}

