 #include <iostream>
using namespace std;

int main() {

    int chosenNumber = 7;
    int userGuess = 0;

    int guesses[100]; // array to store guesses
    int count = 0;

    while (userGuess != chosenNumber) {

        cout << "Enter a number: ";
        cin >> userGuess;

        // store guess in array
        guesses[count] = userGuess;
        count++;

        // compare numbers
        if (userGuess > chosenNumber) {
            cout << "Too high" << endl;
        }
        else if (userGuess < chosenNumber) {
            cout << "Too low" << endl;
        }
        else {
            cout << "Correct" << endl;
        }
    }

    // display all guesses
    cout << "\nAll guesses entered:" << endl;

    for (int i = 0; i < count; i++) {
        cout << guesses[i] << endl;
    }

    return 0;
}