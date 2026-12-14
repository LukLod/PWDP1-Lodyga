#include <iostream>
#include <set>
#include <cmath>

std::set<int> perfect_powers(int n){

    std::set<int> placeholder_set;

    for(int i=2; i<n; i++){
        for(int k=2; k<=std::log2(n);k++){
            int potega = std::pow(i,k);
            placeholder_set.insert(potega);

            //std::cout<<potega<<"\n";
        }

    }

    std::set<int> real_set;

    for(auto p:placeholder_set){
        if (p>n){
            break;
        }
        real_set.insert(p);
        //std::cout<<p<<"\n";
    }

    return real_set;
}

double special_sum(std::set<int> perf_pow){
    double suma=0;
    for(auto p: perf_pow){
        suma=suma+(1.0/(double(p-1)));
    }
    return suma;
}

int main(){

    for (int n = 10; n <= 10'000'000; n *= 10)
    {
        std::set<int> perf_pow = perfect_powers(n);
        double sum = special_sum(perf_pow);
        std::cout << n << "\t" << sum << "\t" << 1.0 - sum << "\n";
    }

    return 0;
}