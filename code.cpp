#include<iostream>
using namespace std ;
int main (){
    int a [3][3]={1,2,3,4,5,6,7,8,9};
    int b [3][3]= {1,2,3,4,5,6,7,8,9};
    int resultant[3][3];
    // addition
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            resultant[i][j]=a[i][j]+b[i][j];
        }
    }
    //print 
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            cout<<resultant[i][j]<<" ";
        }
        cout<<endl;
    }       
}