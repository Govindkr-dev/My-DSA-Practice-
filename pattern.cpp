#include<iostream>
using namespace std;
int main(){
    int n;
    printf("Enter the size of the pattern");
    scanf("%d", &n);

    for(int i=0; i<n; i++){
        for(int j=0; j<n-1; j++)
        if(i==0|| i==n-1 || i==n/2 || j==0 || j==n-2){
            printf("* ");
        }
            else{
                printf("  ");
            }
        
        printf("\n");
    }
    return 0;

}