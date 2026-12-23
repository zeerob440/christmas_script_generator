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

// TODO: build out default plot 21 DEC 2026
    string dplot = format(R"(
    
    {} is a hard working {} from {}. She is a {} at heart. The Christmas season has started
    and she is prepared for all the holly jolly merriment of the season! She plans to spend
    the holiday with her parents who also live in {}. To kick of the festivities, {}'s mom invited her to 
    {} Ice Palace for ice skating. If she only knew how to skate! What would she do?! 
    
    {} arrived at the rink, she nervously tied her skates as her family teased her. She stepped onto the ice
    shakily and immediately fell! Just then a handsome man with think dark hair scooped her up and took
    her to the first aid station. 

    He said 'Hi, I'm {}, you really had quite the fall, you should really learn how to skate!' 
    {} said 'That's a little fresh of you to assume I can't skate!' The handsome man responded
    'I'm sorry, let me make it up to you with a fresh coffee. {} reluctantly agreed. 
    They sat down at the rink coffee shop. {} explained he was a {} from {}, and he is on a travel
    hockey team. {} could not help but stare at the handsome man across from her. 
     )"    
    , char_attributes["fe_name"], char_attributes["fe_career"], char_attributes["fe_hometown"],
    char_attributes["fe_status"], char_attributes["fe_hometown"], char_attributes["fe_name"], 
    char_attributes["fe_hometown"], char_attributes["fe_name"], char_attributes["m_name"],
    char_attributes["fe_name"], char_attributes["fe_name"], char_attributes["m_name"], 
    char_attributes["m_career"], char_attributes["m_hometown"], char_attributes["fe_name"]
    );
    
    return dplot;
}
