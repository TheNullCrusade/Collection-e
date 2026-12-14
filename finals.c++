#include <cmath>
#include <iostream>
#include <string>
using namespace std;

// Problem #1
long long sumOfAllTheIntegersDivisibleBy4or7from1to500(){
    long long ans{0};
    for(int i{1}; i <= 500; i++){
        i % 28 == 0 ? ans += i : i % 4 == 0 ? ans += i : i % 7 == 0 ? ans += i : ans += 0;
    }
    return ans; 
}

// Problem #2
int countOf7used1through1000(){
    int count{1};
    for(int i{16}; i < 998; i++){
        if( i % 10 == 7){
            count++;
        }
        if( (i/10) % 10 == 7){
            count++;
        }
        if ( (i/100) == 7 ){ 
            count++;
        }
    }
    return count;
}
//problem #3
int sumOfDigits1thru1000(){

    int sum_val{0};

    for(int i{0}; i <= 1000; i++){
        sum_val += i % 10;
        sum_val += (i/10) % 10;
        sum_val += (i/100) % 10;
        sum_val += (i/1000) % 10;
    }
    return sum_val;
}

//problem #4
int shiIdkWhatToNameThis(){
    int sum_val{0};
    int num_seq[1000];
    num_seq[0] = 1;
    num_seq[1] = 2;
    for(int i = 2; i < 1000; i++){
        num_seq[i] = 0;
    }
    for(int j{2}; j < 1000; j++){
        num_seq[j] = num_seq[j - 1] + num_seq[j - 2];
    }
    for(int k{0}; num_seq[k] < 1000 ; k++ ){
        if(num_seq[k] % 2 == 0){
            sum_val += num_seq[k];
        }
    }

    return sum_val;
}

//problem #5
int numOfPalindromes1thru9999(){
    int counter{0};
    for(int i{1}; i <= 9999; i++){
        string plc = to_string(i);
        reverse(plc.begin(), plc.end());
        int plch1 = stoi(plc);
        if(plch1 == i){
            counter++;
        }
        
    }
    return counter;
}

//problem #6
/*bruh TO-DO LATER THIS ONE FRFR*/



//problem #7





int main(){
    //int val = sumOfAllTheIntegersDivisibleBy4or7from1to500();
    
    //int val = countOf7used1through1000();
    //int val = sumOfDigits1thru1000();
    //int val = shiIdkWhatToNameThis();
    int val = numOfPalindromes1thru9999();
    printf("%d\n", val);
}

