#include <iostream>
#include <format>
#include <string>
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
*/

// passing an array as an arg
/*
ORDERED SUCH THAT:
string char_attributes[8] = {fe_name, m_name, fe_status, m_status, fe_hometown, m_hometown,
        fe_career, m_career};
male attributes are odd indices
female attributes are even indices
*/
string default_plot(string char_attributes[]){

    string dplot = format("{0} is a {2} from {4} who works as a {6}. {1}, is a {3} from {5} and works as a {7}."     
    , char_attributes[0], char_attributes[2], char_attributes[4], char_attributes[6],
     char_attributes[1], char_attributes[3], char_attributes[5], char_attributes[7]);
    
     return dplot;
}