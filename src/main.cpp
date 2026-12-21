#include <iostream>
#include <string>
#include <format>
#include "../include/validator.hpp"
#include "../include/script_generator.hpp"
using namespace std; 

/*
christmas_script_generator

VERSION: Alpha
ENGINEERS(S): Zachary Roberts
DATE INITIATED: 11 DEC 2026
DATE ACCEPTED:
LANGUAGES(S): C++ 23
TARGET ENVIRONMENT: Windows Desktop
DEVELOPMENT STATUS: REQUIREMENTS| (DESIGN) | IMPLEMENTATION | TESTING | MAINTENANCE


Proudly Engineered by Zachary Roberts 11 DEC 2026
"So algorithmic they write themselves."

-------------------------------------------------------------------------------------------------------
1A FUNCTION DESCRIPTION MANUAL

christmas_script_generator generates scripts common predictble TV Christmas movies. It 
uses the formulaic and predictable plots of thes movies to build script for these movies.

1B INSTALLATION MANUAL

    SYSTEM REQUIREMENTS
    
    describe reqs here

    INSTALLATION 

    describe how to install here

1C INTRODUCTORY MANUAL

describe in simple terms how to use the software here

1D REFERENCE MANUAL

    FEATURE:
    HOW TO USE IT:

1E SYSTEM ADMINISTRATORS' MANUAL

describe housekeeping tasks
describe maintenance procedures
- IF ADMIN NOT REQUIRED
NOT APPLICABLE. SYSTEM GOVERNANCE IS DEFINED BY ADMINISTRATOR'S ORGANIZATION BUSINESS RULES.
-------------------------------------------------------------------------------------------------------------

2 SYSTEM DOCUMENTATION

2A SYSTEM DEPENDENCIES MANUAL

list dependencies here

2B SYSTEM ARCHITECTURE MANUAL

 describe system architecture here

2C DIRECTORY ARCHITECTURE

example_project_name/
├── README.md
├── docs/
│   ├── installation_manual.md
│   ├── user_manual.md
│   └── system_manual.md
├── src/
│   ├── main.py
│   └── utilities.py
└── tests/
    └── test_main.py

2D REQUIREMENTS SPECIFICATION AND TEST MANUAL
 list tests as follows....
REQUIREMENT:
SPECIFICATION:
TEST NAME:
TEST SPECIFICATION:
FUNCTIONS AS DESIGNED DATE:
--------------------------------------------------------------------------------------------------------------------------------------
*/

//Start main.cpp

// TODO create plot development in generate_script.cpp using char "attributes", flowchart design.

int main(){
    // main navigation menu
    // declarations
    string welcome = R"(
    Welcome to Christmas Script Generator!
    
    Enter "g" to generate a christmas movie script or enter 'q'  to exit.

    >>> )";

    while (true) {

        cout << welcome;
        //use processed 
        char selection_char = menu_char();

        if(selection_char == 'g'){
            //TODO TEST on compile demo3.exe
            // woman name should return
            // FIXME: cout check
            string test_plot = gen_script();
            cout << gen_script << "\n";
            
        }
        else if(selection_char == 'q'){
            break;
        }
        else {
            cout << "AN UNEXPECTED ERROR OCCURRED." << "\n";
            continue;
        }
    }
    cout << "Goodbye, Happy Holidays!" << "\n";

    return 0;
}



