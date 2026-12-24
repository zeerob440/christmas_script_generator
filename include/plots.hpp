#pragma once
#include <string>
#include <map>
using namespace std; 
// types of plots determined by bool logic in script_generator.cpp
string default_plot(map <string, string>& char_attributes, bool prof_statuses[]);

string mixup_plot(map <string, string>& char_attributes, bool prof_statuses[]);

string rivals_plot(map <string, string>& char_attributes, bool prof_statuses[]);

string f_overworked_plot(map <string, string>& char_attributes, bool prof_statuses[]);

string m_boss_plot(map <string, string>& char_attributes, bool prof_statuses[]);

string one_that_got_away_plot(map <string, string>& char_attributes, bool prof_statuses[]);

string fam_crisis_plot(map <string, string>& char_attributes, bool prof_statuses[]);

