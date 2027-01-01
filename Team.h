#pragma once //ctrl + shift + b to build the project and see if there are any errors
#include <string>
#include <vector>
struct Team {
    std::string name;
    int skill_level;
    //int experience;
	std::string specialty;
};
extern std::vector<Team > team_members;
extern std::vector<Team > selected_members;
void displayTeamMembers(const std::vector<Team>& team_members);
void Choose3TeamMembers(std::vector<Team>& team_members);
Team findMember(const std::string& Choice);



