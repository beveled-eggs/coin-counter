#include <iostream>
#include <cmath>

int user_change {};
bool valid_input {false};

int dollars {};
int quarters {};
int dimes {};
int nickels {};
int pennies {};

const int dollar_val {100};
const int quarter_val {25};
const int dime_val {10};
const int nickel_val {5};
const int penny_val {1};

void calc_change() {
    if (user_change >= dollar_val) {
        dollars = floor(user_change / dollar_val);
        user_change -= dollars * dollar_val;
    }
    if (user_change >= quarter_val) {
        quarters = floor(user_change / quarter_val);
        user_change -= quarters * quarter_val;
    }
    if (user_change >= dime_val) {
        dimes = floor(user_change / dime_val);
        user_change -= dimes * dime_val;
    }
    if (user_change >= nickel_val) {
        nickels = floor(user_change / nickel_val);
        user_change -= nickels * nickel_val;
    }
    if (user_change >= penny_val) {
        pennies = floor(user_change / penny_val);
        user_change -= pennies * penny_val;
    }
}

void print_coins() {
    if (dollars > 0) {
        std::cout << dollars << " dollars" << std::endl;
    }
    if (quarters > 0) {
        std::cout << quarters << " quarters" << std::endl;
    }
    if (dimes > 0) {
        std::cout << dimes << " dimes" << std::endl;
    }
    if (nickels > 0) {
        std::cout << nickels << " nickels" << std::endl;
    }
    if (pennies > 0) {
        std::cout << pennies << " pennies" << std::endl;
    }
}

int main() {
    std::cout << "This program will convert a value in USD cents to USD coins" << std::endl;
    std::cout << "please enter an integer representing an ammount in cents: " << std::endl;
    std::cin >> user_change;

    if (user_change >= 0) {
        valid_input = true;
    }

    if (valid_input == true) {
        calc_change();
        std::cout << "this value is equivalent to:" << std::endl;
        print_coins();
    }

    else {
        std::cout << "please enter a positive value";
    }

    return 0;
}