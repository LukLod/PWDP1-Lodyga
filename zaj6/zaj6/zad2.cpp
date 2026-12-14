#include <iostream>
#include <cmath>

double trapez(double f(double), double a, double b, int N){

    double c=(b-a)/(2.0*double(N));

    double suma=0;

    double r=(b-a)/N;

    for(int i=1; i<N+1; i++){

        double xi=a+i*r;
        double s = f(xi)+f(xi-r);
        suma+=s;
    }

    suma*=c;
    return suma;


}

double linear(double x){
    return x;
}

double square(double x){
    return x*x;
}

double cubic(double x){
    return x*x*x;
}

double kwadrasin(double x){
    return std::sin(x)*std::sin(x);
}

int main(){


    std::cout<<trapez(linear, 0,1,10)<<"\n"<<trapez(square, 0,1,10)<<"\n"<<trapez(cubic, 0,1,10)<<"\n"<<std::pow(3.1415, -1)*trapez(kwadrasin, 0,3.1415,10)<<"\n\n";
    std::cout<<trapez(linear, 0,1,20)<<"\n"<<trapez(square, 0,1,20)<<"\n"<<trapez(cubic, 0,1,20)<<"\n"<<std::pow(3.1415, -1)*trapez(kwadrasin, 0,3.1415,20)<<"\n\n";
    std::cout<<trapez(linear, 0,1,30)<<"\n"<<trapez(square, 0,1,30)<<"\n"<<trapez(cubic, 0,1,30)<<"\n"<<std::pow(3.1415, -1)*trapez(kwadrasin, 0,3.1415,30)<<"\n\n";
    return 0;
}