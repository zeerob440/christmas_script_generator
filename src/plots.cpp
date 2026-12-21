#include <iostream>
#include <format>
#include <string>
#include <map>
#include "../include/script_generator.hpp"
using  namespace std; 

/*
potential plots
string rivals(); // if professional == true same job, same city or town
string setback(); // big city woman and professional && small_town man
string mixup(); // same job different city or town
string take_over(); big city man prof man small town woman // more conditions as well
string boss(); // prof man, entry woman same city or town
string family_crisis(); prof woman city, small town man
string  alt_life(); 

string default()

//passed map reference char_attributes as arg for default_plot() to increase readability
*/
string default_plot(map <string, string>& char_attributes, bool prof_statuses[]){

// test case 3, determine if pro_statuse are returned.
    string dplot = format(R"(
    
   {} is a hard working {} from {}. She is a {} at heart. The Christmas season has started
    and she is prepared for all the holly jolly merriment of the season!
    )"    
    , char_attributes["fe_name"], char_attributes["fe_career"], char_attributes["fe_hometown"], char_attributes["fe_hometown"]
    );
    
    return dplot;
}
