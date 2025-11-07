#include <iostream>
using namespace std;


void showCard(string rank, string suit) 
{
    cout << "Your card: " << rank << " " << suit << endl;
}

int main() 
{
    string rank, suit;

    cout << "Enter the card value (for example: 6, 10, J, Q, K, A): ";
    cin >> rank;
    cout << "Enter the suit (for example: spades, hearts, diamonds, clubs): ";
    cin >> suit;

    showCard(rank, suit);

    return 0;
}
