#include <cmath>
#include <iostream>
using namespace std;
long long additionOfAllTheIntegersDivisibleBy4or7from1to500(){
    long long ans{0};
    for(int i{1}; i <= 500; i++){
        i % 28 == 0 ? ans += i : i % 4 == 0 ? ans += i : i % 7 == 0 ? ans += i : ans += 0;
    }
    return ans;
}

int countOf7used1through1000(){
    int count{0};
    for(int i{6}; i < 998; i++){
        in
    }
}

int main(){
    int val = additionOfAllTheIntegersDivisibleBy4or7from1to500();
    printf("%d\n", val);
}

