#include <iostream>

unsigned collatz(unsigned n){

    if(n%2==0){
        return n/2;
    }
    else{
        return 3*n+1;
    }

}

int main(){

    for(int i=1; i<=1000; i++){
        int n=i;
        int max=n;
        int iter=1;
        while(n!=1){
            n=collatz(n);
            iter++;
            if(max<n){
                max=n;
            }
        }
        std::cout<<i<<"\t\t"<<iter<<"\t\t"<<max<<"\n";
    }

    return 0;
}