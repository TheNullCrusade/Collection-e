#include <cmath>
#include <iostream>
#include <string>
#include <algorithm> //for_reverse on arch ig
#include <stdexcept>
#include <cstdint>
#include <vector>
using namespace std;


namespace sum {
    // Problem #1

    // note to self: ↓this wouldn't work when it's int leave it as is
    long long sumOfAllTheIntegersDivisibleBy4or7from1to500(){
        long long ans{0};
        for(int i{1}; i <= 500; i++){
            i % 28 == 0 ? ans += i : i % 4 == 0 ? ans += i : i % 7 == 0 ? ans += i : ans += 0;
        }
        return ans;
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

    //problem #8

    int sumOfPerfectNumbers(){
        int sum{0};

        for (int i{1}; i <= 10000; i++) {
            vector<int> divisors;
            for (int j{1}; j < i; j++) {
                if (i % j == 0) {
                    divisors.push_back(j);
                }
            }
            int test_sum{0};
            for (int divisor : divisors) {
                test_sum += divisor;
            }

            if (test_sum == i) {
                //case: is perfect

                sum += i;
            }

        }

        return sum;
    }
    //problem #10
    int summationOfNumSeq(){
        int sequence[100], val{0};
        sequence[0] = 7;
        for(int i = 1; i  < 100; i++){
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
}

namespace count {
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

    //problem #5
    int countOfPalindromes1thru9999(){
        int counter{0};
        for(int i{1}; i <= 9999; i++){
            string plc = to_string(i);

            reverse(plc.begin(), plc.end());
            // ranges::reverse(plc);
            int plch1 = stoi(plc);
            if(plch1 == i){
                counter++;
            }

        }
        return counter;
    }

    //problem #7
    int countOfQuadraticTripletPairs(int upper_bound){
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
    int countOf1sInBinaryNums(){
        int count{0};

        for(int i{1}; i <= 1000; i++){
        int dividend{i};

        while(dividend > 0){
            int remainder = dividend % 2;
            dividend /= 2;
            if(remainder == 1){
                count++;
            }
        }


        }


        return count;
    }


}

namespace prime{
    //problem #6
        bool checkIfPrime(int64_t number_being_checked){
            if(number_being_checked <= 0){
                throw runtime_error("Number being checked must be a natural number");
            }
            switch(number_being_checked){
                case 1:
                    return false;

                case 2:
                    return true;

                default:
                    break;
            }
            if(number_being_checked % 2 == 0){
                return false;
            }
            auto divisorsToCheck = static_cast<int64_t>(sqrt(number_being_checked) + 1);
            for(int64_t i{3}; i <= divisorsToCheck; i += 2) {
                if(number_being_checked % i == 0) {
                    return false;
                }
            }
            return true;
        }
        uint32_t sumOfPrimes(int lower_bound, int upper_bound) {
            uint32_t sum_val{0};
            if (lower_bound == 0 && upper_bound == 0 ) {
                lower_bound = 100;
                upper_bound = 200;
            }
            for (; lower_bound <= upper_bound; lower_bound++) {
                if (checkIfPrime(lower_bound)) {
                    sum_val += lower_bound;
                }
            }

            return sum_val;
        }
}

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

int main(){

    /*
    cout << sum::sumOfAllTheIntegersDivisibleBy4or7from1to500() << "\n";

    cout << count::countOf7used1through1000() << "\n";
    cout << sum::sumOfDigits1thru1000() << "\n";
    cout << sum::shiIdkWhatToNameThis() << "\n";
    cout << count::countOfPalindromes1thru9999() << "\n";
    cout << sum::summationOfNumSeq() << "\n";

    cout << somethingConjectureHighestStepsIdk() << "\n";
    cout << count::countOfQuadraticTripletPairs(100) << "\n";
    cout << prime::sumOfPrimes(100, 200) << "\n";
    cout << count::countOf1sInBinaryNums() << "\n";

    cout << count::countOf1sInBinaryNums() << "\n";
     */
    cout << sum::sumOfPerfectNumbers();
    return 0;
}
