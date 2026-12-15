#include <cmath>
#include <iostream>
#include <string>
#include <algorithm> //for_reverse on arch ig
#include <stdexcept>
using namespace std;

// Problem #1

// note to self: ↓this wouldn't work when it returns int leave it as is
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
        std::reverse(plc.begin(), plc.end());
        int plch1 = stoi(plc);
        if(plch1 == i){
            counter++;
        }
        
    }
    return counter;
}

//problem #6
/*bruh TO-DO LATER THIS ONE FRFR*/
class prime{
    
    
    public:
        bool checkIfPrime(int number_being_checked){
            if(number_being_checked <= 0){
                throw runtime_error("Number being checked must be a natural number");
            }
            switch(number_being_checked){
                case 1:
                    return false;
                    break;
                case 2: 
                    return true;
                    break;
                default:
                    break;
            }
            if(number_being_checked % 2 == 0){
                return false;
            }
            int divisorsToCheck = static_cast<int>(ceil(sqrt(number_being_checked)));
        }
}

//problem #7



//problem #8

//problem #9
int somethingConjectureHighestStepsIdk(){
    int ret_val{0};
    long long plcholder{0};
    for(int i{1}; i <= 999; i++){
        long long step_count{0};
        long long prz{i};
        while(prz != 1) {
            if(prz % 2 == 0){
                prz = prz / 2;
                step_count++;
            } else {
                prz = 3 * prz + 1;
                step_count++;
            }
        } 
        if (plcholder < step_count) {
            plcholder = step_count;
            ret_val = i;
        }
        else continue;
    }

    return ret_val;
}
//problem #10
int summationOfNumSeq(){
    int sequence[100], val;
    sequence[0] = 7;
    for(int i = 1; i <=100; i++){
        sequence[i] = 0;
    }
    for(int j{0}; j < 100; j++){
        sequence[j + 1] = (sequence[j] * sequence[j] + 3) % 101;
    }
    for(int c{0}; c < 100; c++){
        val += sequence[c];
    }
    return val;
}

//problem #11

int quadraticTripletPairs(int upper_bound){
    //upper_bount = 100;   /* <--Uncomment this to set upper bound to 100 */
    int counter{0};
        for(int c{1}; c <= upper_bound ; c++){
            for(int b{1}; b < c ; b++ ){
                for(int a{1}; a <  b; a++ ){
                    if(((b * b) + (a * a)) == (c * c)) {
                    counter++;
                    }
                }
            }
        }

    return counter;
}

//problem #12


int main(){
    //int val = sumOfAllTheIntegersDivisibleBy4or7from1to500();
    
    //int val = countOf7used1through1000();
    //int val = sumOfDigits1thru1000();
    //int val = shiIdkWhatToNameThis();
    //int val = numOfPalindromes1thru9999();
    // int val  = summationOfNumSeq();

    //int val = somethingConjunctionHighestStepsIdk();
    int val = quadraticTripletPairs(100);
    
    
    printf("%d\n", val);

}
