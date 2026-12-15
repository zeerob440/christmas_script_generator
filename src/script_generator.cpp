#include <iostream>
#include <string>
#include <format> // TODO used for testing returns, remove once finished
#include "../include/random_gen.hpp"
using namespace std;

//TODO: void or string not need to flowchart this first.
string gen_script() {

    // lead woman attributes.
   

    // flagged if female lead is a professional
    bool f_is_professional = false;

    string fe_names[16] = {"Melanie", "Brooke", "Marlee", "Holly", "Merry", "Lucy", "Angie", "Karen" , "Lacey", "Lara", "Nicky", 
        "Willow", "Brie", "Emily", "Noel", "Mackenzie"};

    // selects random female name from fe_names()
    string fe_name = fe_names[generate_range16()];

    // female backgrounds 
    string fe_statuses[2] = {"big city woman", "small town girl"};
    // selects female background status from statuses
    string fe_status = fe_statuses[generate_range2()];

    // for both men and women
    string city_careers[16] = {"lawyer", "CEO", "advertising executive", "architect", "interior designer", "fashion magazine editor",
        "chef", "doctor", "legal secretary", "business intern", "Assistant Art Planner", "florist", "architectural intern", "interior design assistant",
        "fashion photographer", "baker"};

    // used by small town men and women 
    string towns[7] = {"Hope Valley", "Santaville", "Homestead", "Evergreen", "Silver Falls", "Juniper", "New Carlisle"};
    

    // used by big city men and women
    string cities[7] = {"New York City", "Chicago", "LA", "Denver", "Boston", "Seattle", "Toronto"};

     // female small town jobs
    string fe_twn_careers[16] = {"lawyer", "Christmas store owner", "boutique owner", "wedding planner", "horse rancher", "interior designer",
        "newspaper editor", "chef", "legal secretary", "cashier", "florist", "assistant wedding planner", "horse groomer", "interior design assistant",
        "newspaper writer", "baker"};

    // selection to determine female career path
    if (fe_status == "big city woman") {
        // generates female career for city_careers
        string fe_career = city_careers[generate_range16()];
        // generate city she if from store in fe_city
        string fe_hometown = cities[generate_range7()];
        // determine if woman is a professional, otherwise f_is_professional remains false.
        if (fe_career == "lawyer"
            || fe_career == "CEO"
            || fe_career == "advertising executive"
            || fe_career == "architect"
            || fe_career == "interior designer"
            || fe_career == "fashion magazine editor"
            || fe_career == "chef"
            || fe_career == "doctor"){
                f_is_professional = true;

             // test structure for demo6.exe
            string test_return = format("Name is: {}. She is a {} from: {}, who works as a {}", fe_name, fe_status, fe_hometown, fe_career);
            
                return test_return;
     
            }   
    }
    // woman is from small town
    else {
        string fe_career = fe_twn_careers[generate_range16()];
        // determine which town she is from.
        string fe_hometown = towns[generate_range7()];
        // determine if small town woman is professional
        if (fe_career == "lawyer"
            || fe_career == "Christmas store owner"
            || fe_career == "boutique owner"
            || fe_career == "wedding planner"
            || fe_career == "horse rancher"
            || fe_career == "interior designer"
            || fe_career == "newspaper editor"
            || fe_career == "chef"){
                f_is_professional = true;


             // test structure for demo6.exe
            string test_return = format("Name is: {}. She is a {} from: {}, who works as a {}", fe_name, fe_status, fe_hometown, fe_career);
            
                return test_return;    
            }
    }

    // male attributes

    //string m_statuses[2] = {"big city man", "small town guy"};

    /*
    TODO, test random value returns for the female character.

    */ 
     
}