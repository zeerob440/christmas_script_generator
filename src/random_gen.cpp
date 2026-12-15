#include <random>
using namespace std;

// uses random to generate character backgrounds

int generate_range2() {
    /*
    determines if:
    string fe_statuses[2] = {"city Woman", "small town girl"}
    AND
    string m_statuses[2]{"city man", "small town guy"};

    are from a city or a small town

    MOTE: may be used for other functions later
    */
   // seed generator
   random_device rd2;
   // generate random numbers using random  device
   mt19937 generate(rd2());
   // set range 0-1 inclusive
   uniform_int_distribution<int> range_2(0, 1);
   int background_range = range_2(generate);
    // returns to script_generator.gen_script()
   return background_range;

} 
// generates a random int between 0 - 15. used for selections with arrays that have 16 elements.
int generate_range16() {
    random_device rd16;
    mt19937 gen16(rd16());
    uniform_int_distribution<int> range_16(0, 15);
    int choice16 = range_16(gen16);

    return choice16;

}

// generates random number between 0 and 6
 int generate_range7(){
    random_device rd7;
    mt19937 gen7(rd7());
    uniform_int_distribution<int> range_7(0, 6);
    int choice7 = range_7(gen7);
    return choice7;
 }