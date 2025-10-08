#include <iostream>
using namespace std;

//PROBLEM6

int ticketPrice (int a, int n) {
    return a * n;
}
int ticketPrice2 (int b, int n) {
    return b * n;
}
int ticketPrice3 (int c, int n) {
    return c * n;
}

int main() {
    int choice;
    cout << "1. Movie A: $8\n2. Movie B: $10\n3. Movie C: $12"<< endl;
    cout << "Choose a movie: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout <<"Your choice is: "<< "Movie A" <<endl;
            cout<<"The price is $8"<< endl;
            break;
            case 2:
            cout <<"Your choice is: "<< "Movie B"<< endl;
            cout<<"The price is $10"<< endl;
            break;
            case 3:
            cout <<"Your choice is: "<< "Movie C"<< endl;
            cout<<"The price is $12"<< endl;
            break;
    }



    int ticket, total=0, count=0;
    int cost;
    cin>>cost;

    do {
        cout << "How many tickets you want to buy: "<< endl;
        cin >> ticket;
        count++;
        total += cost;
        break;
    } while ();{
        cout << "Total cost is: " << total << endl;
    };

}