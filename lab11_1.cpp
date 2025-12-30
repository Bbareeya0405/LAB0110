#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    string grade[] = {"A","B+","B","C+","C","D+","D","F","W"};
    int size = 9;

    srand(time(0));

    cout << "Press Enter 3 times to reveal your future." << endl;

    cin.get();
    cin.get();
    cin.get();

    int r = rand() % size;  

    cout << "You will get " << grade[r] << " in this 261102.";

    return 0;
}
