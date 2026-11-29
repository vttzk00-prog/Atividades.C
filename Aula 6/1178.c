#include<stdio.h>

int main(){
    
    double x, aux;
    int N[100];
    scanf("%lf", &x);
    aux = x;
    
    for(int i = 0; i < 100; i++){
            
         printf("N[%d] = %.4lf\n", i, aux);
            aux = aux/=2;
            
        }
        

    
    return 0;
}
