#include <iostream>
#include <format>
#include <string>
#include <map>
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
string default_plot(map <string, string>& char_attributes){

    string dplot = format("{} is a {} from {} who works as a {}. {}, is a {} from {} and works as a {}."     
    , char_attributes["fe_name"], char_attributes["fe_status"], char_attributes["fe_hometown"], char_attributes["fe_career"],
     char_attributes["m_name"], char_attributes["m_status"], char_attributes["m_hometown"], char_attributes["m_career"]);
    
     return dplot;
}