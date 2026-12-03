#include <iostream>

using namespace std;

int main()
{

    int t;
    cin>>t;
    int e[t];
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        int a[n];
        for(int j=0;j<n;j++){
            cin>>a[j];
        }

        int comm;
        if(a[0]==a[1]){
            comm=a[0];
        }
        else if(a[0]==a[2]){
            comm=a[0];
        }
        else{
            comm=a[1];
        }

          for(int j=0;j<n;j++){
            if(a[j]!=comm){
                e[i]=j+1;
            }
        }
    }
    for(int i=0;i<t;i++){
        cout<<e[i]<<endl;

    }
   return 0;
}

