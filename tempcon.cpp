// Copyright (c) Year Fred All rights reserved.
// .
// Created by: Fred
// Date: Feb 18 2008
// Converts temperature from celcius to farenheit.

#include<iostream>


// Function definition
void tempconv() {
    float usertemp_cel;
    float usertemp_far;


    // Get the temperature from the user
    std::cout << "Enter the temperature in degree (C) : ";
    std::cin >> usertemp_cel;

    // Convert to farhenheit
    usertemp_far = ((9 / 5) * usertemp_cel) + 32;

    // Display the result to the user
    std::cout << "The temperature in degree farenheit is " << usertemp_far
    << " F\n";
}

int main() {
    tempconv();
}
