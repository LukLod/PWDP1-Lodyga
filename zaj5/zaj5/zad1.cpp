#include <iostream>

int suma(int tab[], int size){

    int sumka = 0;
    for(int i=0; i<size;i++){
        sumka+=tab[i];
    }
    return sumka;
}

void print(int tab[], int size){

    for(int i=0; i<size;i++){
        std::cout<<tab[i]<<" ";
    }
}

void inverse(int tab[], int size){

    int rang = double(size)/2-0.5*(size%2);
    for(int i=0; i<rang; i++){

        int l=tab[i];
        int r=tab[size-1-i];

        tab[i]=r;
        tab[size-1-i]=l;
    }


}

void seq(int tab[], int size, int a0, int r){
    for(int i=0; i<size; i++){
        tab[i]=a0+i*r;
    }
}


int main(){

    int seler[4]={2,4,-7,5};
    int sumatutaj = suma(seler, 4);
    std::cout<<sumatutaj<<"\n";
    print(seler, 4);
    std::cout<<"\n";
    inverse(seler,2);
    print(seler, 4);
    std::cout<<"\n";

    int kapusta[5];
    seq(kapusta, 5, 2, -3);
    print(kapusta, 5);

    return 0;
}