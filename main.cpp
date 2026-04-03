#include <iostream>
using namespace std;

int main() {

/*'''Input Format 
An integer that represents the number of friends that ask to order candles with you.
 (each friend will need 9 candles).'''*/

int friends =0;
cin >> friends;

int candles =0;
candles = (9 * friends) + 9 ;

/*"""Output Format 
An integer that represents the total number of candles that you need to order."""*/

cout << candles<< endl;

    return 0;
}