#include <iostream>
#include <string>
#include <format>
#include <map> 
#include "../include/random_gen.hpp"
#include "../include/plots.hpp"
using namespace std;

//TODO: void or string not need to flowchart this first.
string gen_script() {

    // declarations

    // attributes shared my male and female characters
    // used by small town men and women 
    string towns[7] = {"Hope Valley", "Santaville", "Homestead", "Evergreen", "Silver Falls", "Juniper", "New Carlisle"};
    
    // used by big city men and women
    string cities[7] = {"New York City", "Chicago", "LA", "Denver", "Boston", "Seattle", "Toronto"};

     // for both men and women
    string city_careers[16] = {"lawyer", "CEO", "advertising executive", "architect", "interior designer", "fashion magazine editor",
        "chef", "doctor", "legal secretary", "business intern", "Assistant Art Planner", "florist", "architectural intern", "interior design assistant",
        "fashion photographer", "baker"};

    // lead woman attributes.
   
    string fe_names[16] = {"Melanie", "Brooke", "Marlee", "Holly", "Merry", "Lucy", "Angie", "Karen" , "Lacey", "Lara", "Nicky", 
        "Willow", "Brie", "Emily", "Noel", "Mackenzie"};

    // selects random female name from fe_names()
    string fe_name = fe_names[generate_range16()];

    // female backgrounds 
    string fe_statuses[2] = {"big city woman", "small town girl"};
    // selects female background status from statuses
    string fe_status = fe_statuses[generate_range2()];

     // female small town jobs
    string fe_twn_careers[16] = {"lawyer", "Christmas store owner", "boutique owner", "wedding planner", "horse rancher", "interior designer",
        "newspaper editor", "chef", "legal secretary", "cashier", "florist", "assistant wedding planner", "horse groomer", "interior design assistant",
        "newspaper writer", "baker"};

    // default declarations evaluated in scope of if/else structure.
    // flagged if female lead is a professional
    bool f_is_professional = false; 
    string fe_career;
    string fe_hometown;

    // selection to determine female career path
    if (fe_status == "big city woman") {
        // generates female career for city_careers
        fe_career = city_careers[generate_range16()];
        // generate city she if from store in fe_city
        fe_hometown = cities[generate_range7()];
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

            }   
    }
    // woman is from small town
    else {
         fe_career = fe_twn_careers[generate_range16()];
        // determine which town she is from.
         fe_hometown = towns[generate_range7()];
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

            }
    }

    // male attributes
    // male names
    string m_names[16] = {"Aiden", "Brandon", "Jack", "Clay", "Zac", "Matthew", "Kevin", "Brody",
        "Finn", "Jackson", "James", "Kai", "Jason", "Ken", "Noah", "Oliver"};
    // select male name
    string m_name = m_names[generate_range16()];
    // male background status
    string m_statuses[2] = {"big city man", "small town guy"};
    // determine m_status
    string m_status = m_statuses[generate_range2()];
    
    // used if man is from small town
    string m_twn_careers[16] = {"lawyer", "Christmas store owner", "coffee shop owner", "wedding planner", "horse rancher", "interior designer",
        "newspaper editor", "chef", 
        "legal secretary", "cashier", "barista", "assistant wedding planner", "ranch hand", "interior design assistant", "newspaper photographer",
        "baker"};
    
    // declare m_hometown and m_career vars to be use in subsequent if/else structure
    string m_career;
    string m_hometown;
    // to determine some plot points
    bool m_is_professional = false;
    
    if (m_status == "big city man"){
        //determine city
        m_hometown = cities[generate_range7()];
        // determine career
        m_career = city_careers[generate_range16()];  

        if (m_career == "lawyer"
            || m_career == "CEO"
            || m_career == "advertising executive"
            || m_career == "architect"
            || m_career == "interior designer"
            || m_career == "fashion magazine editor"
            || m_career == "chef"
            || m_career == "doctor"){
                m_is_professional = true;
            } 

    }
    // if man is "small town guy"
    else {m_career = m_twn_careers[generate_range16()];
        m_hometown = towns[generate_range7()];
        if (m_career == "lawyer"
        || m_career == "Christmas store owner"
        || m_career == "coffee shop owner"
        || m_career == "wedding planner"
        || m_career == "horse rancher"
        || m_career == "interior designer"
        || m_career == "newspaper editor"
        || m_career == "chef"){
            m_is_professional = true;
        }

    }

     /*
    char_attributes is map that stores all the generated char attributes
    this map  is passed to plots.cpp via reference to develop scripts
    */
    map <string, string> char_attributes = {
        {"fe_name", fe_name}, 
        {"m_name", m_name}, 
        {"fe_status", fe_status},
        {"m_status", m_status,}, 
        {"fe_hometown", fe_hometown}, 
        {"m_hometown", m_hometown},
        {"fe_career", fe_career}, 
        {"m_career",m_career}};

    // passes professional statuses to plot.cpp
    bool prof_statuses[2] {f_is_professional, m_is_professional};
        
    
// bulid plot if else if else structure to generate plots

    if (m_career == fe_career){
        string mixup_script = mixup_plot(char_attributes, prof_statuses);
        return mixup_script;
    }
    else if (m_hometown == fe_hometown){
        string rivals_script = rivals_plot(char_attributes, prof_statuses);
        return rivals_script;
    }
    else if (f_is_professional == true && fe_status == "big city woman" && m_is_professional == false
        && m_status == "small town guy"){
           string f_over_worked_script = f_overworked_plot(char_attributes, prof_statuses);
           return f_over_worked_script; 
        }
    else if (m_is_professional == true && f_is_professional == false && fe_hometown == m_hometown){
        string m_boss_script = m_boss_plot(char_attributes, prof_statuses);
        return m_boss_script;
    }
    else if (m_status == "big city guy" && fe_status == "small town girl"){
        string otga_script = one_that_got_away_plot(char_attributes, prof_statuses);
        return otga_script;
    }
    else if (m_status == "small town guy" && fe_status == "big city woman"){
        string family_values_script = fam_crisis_plot(char_attributes, prof_statuses);
        return family_values_script;
    }
    else {
        string random_default_script = default_plot(char_attributes, prof_statuses);
        return random_default_script;  
    }




    // build plot if/else if /else structure

    // TODO create plot development in generate_script.cpp using char "attributes", flowchart design.

    // test 01
    /*string test_return = format("{} is a {} from {} who works as a {}. {}, is a {} from {} and works as a {}."     
    , fe_name, fe_status, fe_hometown, fe_career, m_name, m_status, m_hometown, m_career);
    */
    // when testing is finished, remember to rename return as script     
   
     
}