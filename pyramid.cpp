#include<iostream>
using namespace std;
int main(){
    
    // for(int i=0; i<=5; i++){
    //     for(int j=0; j<i; j++){
    //         printf("%d", j+1);
    //     }
    //     printf("\n");
    // }


    // for(int i=5; i>=1; i--){
    //     for(int j=0; j<i; j++){
    //         cout<<j+1;
    //     }
    //    cout<<endl;
    // }

    //output 10101
/*

1010
101
10
1

*/ 

    //  for(int i=5; i>=1; i--){
    //     for(int j=0; j<i; j++){
    //        if(i%2==0){
    //        if(j%2==0)
    //        cout<<1;
    //        else
    //        cout<<0;
    //        }
    //        else{
    //        if(j%2==0)
    //        cout<<1;
    //        else
    //        cout<<0;
    //        }
    //     }
    //    cout<<endl;
    // }


    /*
for(int i=5; i>=1; i--){

        for(int j=0; j<i; j++){
           if(i%2==0){
            cout<<0 ;
           cout<<1;
           }
           else{
           cout<<1 ;
            if(i>5)
           cout<<0;
           }
        }
           */


    for(int i=5; i>=1; i--){

        for(int j=0; j<i; j++){
           if(i%2==0){
            if(j%2==0)
            cout<<0 ;
            else
            cout<<1;

           }
           else{
           cout<<1 ;
            if(i>1)
           cout<<0;
           }
        }
       cout<<endl;
    }

    return 0;

}