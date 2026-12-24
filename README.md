# SOFTWARE DOCUMENTATION
| FIELD          | VALUE                |
|:----------------:|:------------------:|
|SOFTWARE NAME  |        christmas_script_generator               |
|VERSION        |       Alpha                |
|ENGINEER(S)    |                Zachary Roberts       |
|DATE INITIATED |    11 DEC 2026                |
|DATE ACCEPTED  | DD MON YYYY           |
|LANGUAGE(S)    |       C++                |
|TARGET ENVIRONMENT|     Windows Desktop               |
|DEVELOPMENT STATUS| REQUIREMENTS DESIGN (IMPLEMENTATION) TESTING MAINTENANCE|

## 1. USER DOCUMENTATION

### 1A FUNCTION DESCRIPTION MANUAL

christmas_script_generator is under design to generate generic Christmas movie scripts. TV
Christmas movie scripts are so algorithmic it just makes sense to automate them. 

### 1B INSTALLATION MANUAL

#### REQUIREMENTS

- Windows AM64 Machine
- g++

#### INSTALLATION 
1. Navigate to directory "src".
2. g++ *.cpp -o christmasScriptGen.exe
3. .\christmasScriptGen.exe



### 1C INTRODUCTORY MANUAL

At the main menu, the user simply press 'g' to generate scripts or 'q' to exit the program.

### 1D REFERENCE MANUAL
1. 'g' generates scripts.
2. 'q' exits the program


### 1E SYSTEM ADMINISTRATORS MANUAL

NOT APPLICABLE. SYSTEM GOVERNANCE IS DEFINED BY ADMINISTRATOR'S ORGANIZATION BUSINESS RULES.

## 2 SYSTEM DOCUMENTATION

### 2A SYSTEM DEPENDENCIES MANUAL
 - C++ 23 or greater
 - compiler
 - Windows AM64 machine
### 2B SYSTEM ARCHITECTURE MANUAL

#### DESCRIPTION
christmas_script_generator is a multi-file C++ application. In order to support fast compile times all .cpp
files are located in the "src" directory while all .hpp flies are located in the "include" directory. From 
main.cpp once the user inputs 'g', validator.cpp runs input validation checks. Next, scrip_generator.cpp invokes random_gen.cpp functions to assign char_attributes. The char attributes are checked against boolean
logic within an if/ else if/ else block whereby if specific conditions are met, various plots are invoked from
plots.cpp. These plots are return as scripts to script_generator.cpp and presented to the user and the program 
returns to main.cpp. 

#### DIRECTORY ARCHITECTURE

```text
christmas_script_generator/
├── include/
│   ├── plots.hpp
│   ├── random_gen.hpp
|   ├── script_generator.hpp
│   └── validator.hpp
├── src/
│   ├── main.cpp
│   ├── plots.cpp
│   ├── random_gen.cpp
|   ├── script_generator.cpp
│   └── validator.cpp
├── .gitignore
└── README.md

```

### 2C SYSTEM DECOMPOSITION MANUAL

| PROGRAM       | PURPOSE              | FUNCTIONS                | CLASSES      | IMPORTS             |
|:-------------|:---------------------|:--------------------------|:------------|:----------------------|
|example.py|Provides examples for documentation.| examples(num), lookup()| Examples, Nav| hashlib, math|

#### UNIT DESCRIPTION MANUAL

|UNIT|FUNCTIONAL DESCRIPTION                                                                                                  |
|:-------------|:-------------------------------------------------------------------------------------------------------------|
|example(num)|example(num) takes and integer argument and returns an example.|

### 2D REQUIREMENTS SPECIFICATION & TEST MANUAL

|REQUIREMENT |SPECIFICATION|TEST NAME|TEST SPECIFICATION|FUNCTIONS AS DESIGNED DATE|
|:-------------------------|:---------------------------------------|:--------|:------------------------------------------|:------------|
|The system only accepts military time.|specification to meet req| T1 MILTIME| Test all inputs for miltime | 26 APR 1979|






