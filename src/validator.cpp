#include <iostream>
#include <string>
using namespace std;
// validator.cpp validates user input from main.cpp, it returns a char to main
char menu_char(){
    // declarations
    // raw user input string
    string raw_input;

    while (true) {
        getline(cin, raw_input);
        if (raw_input == "g" || raw_input == "q"){
            // processed input char obtained from raw_input
            char processed_input = raw_input[0];
            return processed_input;  
        }
        else {
            cout << "ENTER ONLY 'q' OR 'g'!" << "\n";
            continue; 
        }
    }

}