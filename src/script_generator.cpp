#include <iostream>
#include <string>
#include "../include/random_gen.hpp"
using namespace std;

//TODO: void or string not need to flowchart this first.
string gen_script() {

    // lead woman attributes.
    string fe_statuses[2] = {"city woman", "small town girl"};

    // flagged if female lead is a professional
    bool f_is_professional = false;

    string fe_names[16] = {"Melanie", "Brooke", "Marlee", "Holly", "Merry", "Lucy", "Angie", "Karen" , "Lacey", "Lara", "Nicky", 
        "Willow", "Brie", "Emily", "Noel", "Mackenzie"};

    // female smalltown jobs
    string fe_twn[16] = {"lawyer", "christmas decoration store owner", "boutique owner", "wedding planner", "horse rancher", "interior designer",
        "newspaper editor", "cheif", "legal secretary", "cashier", "florist", "assistant wedding planner", "horse groomer", "interior design assistant",
        "newspaper writer", "baker"};

    // for both men and women
    string career_cty[16] = {"lawyer", "CEO", "advertising executive", "wedding planner", "architect", "interior designer", "fashion magazine editor",
        "cheif", "legal secretary", "business intern", "Assistant Art Planner", "florist", "architectural intern", "interior design assistant",
        "fashion photographer", "baker"};


    // build woman

    string fe_name = fe_names[generate_range16()];

    // male attributes

    string m_statuses[2] = {"city man", "small town guy"};


   // use fe_name as a placeholder return value to main.cpp
   /*
    TODO, test random value returns for the female character.
    next build out fe_statuses
    if city -> city jobs else country country jobs
    set up is_professional bool depending on selected job. 
    */ 
    return fe_name;
    
}