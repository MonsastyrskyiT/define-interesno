#include <iostream>
using namespace std;

//macroses in game bed in c++ goooooooooooooood

//menshe chislo naideno
#define MIN(x, y) ((x) < (y) ? (x) : (y))

//bolshoe cheslo naideno
#define MAX(x, y) ((x) > (y) ? (x) : (y))

//(dastish cvadratish) num cuadrad
#define SQUARE(x) ((x) * (x))

////stepen chesla
//#define POWER(x, n) ({ 
//    int result = 1; 
//    for (int i = 0; i < (n); i++) { 
//        result *= (x); 
//    } 
//    result; 
//})

//y chesla estь podruska ili net (pornoe ili ne parnoe)
#define IS_EVEN(x) ((x) % 2 == 0)

// y chesla net dryga (neparnoe cheslo)
#define IS_ODD(x) ((x) % 2 != 0)

int main() {
    cout << "exemplo" << endl;

    //MIN
    int a = 10, b = 20;
    cout << "MIN(" << a << ", " << b << ") = " << MIN(a, b) << endl;
    cout << "MIN(15, 8) = " << MIN(15, 8) << endl;

    //MAX
    cout << "MAX(" << a << ", " << b << ") = " << MAX(a, b) << endl;
    cout << "MAX(15, 8) = " << MAX(15, 8) << endl;

    //SQUARE
    int num = 5;
    cout << "SQUARE(" << num << ") = " << SQUARE(num) << endl;
    cout << "SQUARE(7) = " << SQUARE(7) << endl;

    ////POWER
    //int base = 2, exponent = 3;
    //cout << "POWER(" << base << ", " << exponent << ") = " << POWER(base, exponent) << endl;
    //cout << "POWER(3, 4) = " << POWER(3, 4) << endl;

    // IS_EVEN and IS_ODD
    cout << "IS_EVEN(10) = " << (IS_EVEN(10) ? "true" : "false") << endl;
    cout << "IS_EVEN(7) = " << (IS_EVEN(7) ? "true" : "false") << endl;
    cout << "IS_ODD(10) = " << (IS_ODD(10) ? "true" : "false") << endl;
    cout << "IS_ODD(7) = " << (IS_ODD(7) ? "true" : "false") << endl;

}