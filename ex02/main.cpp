#include "Fixed.hpp"
#include <iostream>

// int main( void ) {
//     Fixed a;
//     Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
//     std::cout << a << std::endl;
//     std::cout << ++a << std::endl;
//     std::cout << a << std::endl;
//     std::cout << a++ << std::endl;
//     std::cout << a << std::endl;
//     std::cout << b << std::endl;
//     std::cout << Fixed::max( a, b ) << std::endl;
//     return 0;
// }

// int main() {
//     Fixed a(1.1500000f);
//     Fixed b(1.1500001f);

//     std::cout << "a = " << a << std::endl;
//     std::cout << "b = " << b << std::endl;

//     // testing comparisons
//     std::cout << "--- COMPARING A TO B ---" << std::endl;
//     std::cout << "is a < b ?  ==>  " << (a < b) << std::endl;
//     std::cout << "is a <= b ?  ==>  " << (a <= b) << std::endl;
//     std::cout << "is a > b ?  ==>  " << (a > b) << std::endl;
//     std::cout << "is a >= b ?  ==>  " << (a >= b) << std::endl;
//     std::cout << "is a == b ?  ==>  " << (a == b) << std::endl;
//     std::cout << "is a != b ?  ==>  " << (a != b) << std::endl;

//     // testing special case where this == other
//     std::cout << "" << std::endl;
//     std::cout << "--- COMPARING A TO A ---" << std::endl;
//     std::cout << "a = " << a << std::endl;
//     std::cout << "is a < a ?  ==>  " << (a < a) << std::endl;
//     std::cout << "is a <= a ?  ==>  " << (a <= a) << std::endl;
//     std::cout << "is a > a ?  ==>  " << (a > a) << std::endl;
//     std::cout << "is a >= a ?  ==>  " << (a >= a) << std::endl;
//     std::cout << "is a == a ?  ==>  " << (a == a) << std::endl;
//     std::cout << "is a != a ?  ==>  " << (a != a) << std::endl;

//     // testing arithmetic
//     std::cout << "" << std::endl;
//     std::cout << "--- DOING ARITHMETICS ---" << std::endl;
//     std::cout << "a + b ?  ==>  " << (a + b) << std::endl;
//     std::cout << "a - b ?  ==>  " << (a - b) << std::endl;
//     std::cout << "a * b ?  ==>  " << (a * b) << std::endl;
//     std::cout << "a / b ?  ==>  " << (a / b) << std::endl;

//     return (0);
// }

int main( void ) {
    // --- TEST 1: The Basics (Ex00 & Ex01) ---
    std::cout << "--- TEST 1: Constructors & Conversions ---" << std::endl;
    Fixed a;
    Fixed const b( 10 );
    Fixed const c( 42.42f );
    Fixed const d( b );

    std::cout << "a: " << a << " (should be 0)" << std::endl;
    std::cout << "b: " << b << " (should be 10)" << std::endl;
    std::cout << "c: " << c << " (should be 42.4219)" << std::endl;
    std::cout << "d: " << d << " (should be 10)" << std::endl;

    // --- TEST 2: Comparison Operators ---
    std::cout << "\n--- TEST 2: Comparisons ---" << std::endl;
    std::cout << "b > a  : " << (b > a) << " (1)" << std::endl;
    std::cout << "b < a  : " << (b < a) << " (0)" << std::endl;
    std::cout << "b >= d : " << (b >= d) << " (1)" << std::endl;
    std::cout << "b == d : " << (b == d) << " (1)" << std::endl;
    std::cout << "b != a : " << (b != a) << " (1)" << std::endl;

    // --- TEST 3: Arithmetic Operators ---
    std::cout << "\n--- TEST 3: Arithmetic ---" << std::endl;
    Fixed e(2);
    Fixed f(1.5f);
    
    std::cout << e << " + " << f << " = " << (e + f) << " (3.5)" << std::endl;
    std::cout << e << " - " << f << " = " << (e - f) << " (0.5)" << std::endl;
    std::cout << e << " * " << f << " = " << (e * f) << " (3)" << std::endl;
    std::cout << "4 / 2 = " << (Fixed(4) / Fixed(2)) << " (2)" << std::endl;
    std::cout << "1 / 2 = " << (Fixed(1) / Fixed(2)) << " (0.5)" << std::endl;

    // --- TEST 4: Increment / Decrement ---
    std::cout << "\n--- TEST 4: Inc / Dec ---" << std::endl;
    Fixed g(0);
    std::cout << "g     : " << g << std::endl;
    std::cout << "++g   : " << ++g << " (0.00390625)" << std::endl;
    std::cout << "g     : " << g << std::endl;
    std::cout << "g++   : " << g++ << " (0.00390625)" << std::endl;
    std::cout << "g     : " << g << " (0.0078125)" << std::endl;
    std::cout << "--g   : " << --g << " (0.00390625)" << std::endl;

    // --- TEST 5: Min / Max ---
    std::cout << "\n--- TEST 5: Min / Max ---" << std::endl;
    Fixed h(10);
    Fixed i(20);
    const Fixed j(5);
    const Fixed k(15);

    std::cout << "max(h, i)      : " << Fixed::max(h, i) << " (20)" << std::endl;
    std::cout << "min(h, i)      : " << Fixed::min(h, i) << " (10)" << std::endl;
    std::cout << "max(const j, k): " << Fixed::max(j, k) << " (15)" << std::endl;
    std::cout << "min(const j, k): " << Fixed::min(j, k) << " (5)" << std::endl;

    return 0;
}
