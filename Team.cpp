#include <iostream>
#include <string>
#include <cstdlib>
#include <print>
#include "Team.h"
#include <vector>
//struct Team {
//    std::string name;
//    int skill_level;
//    int experience;
//    std::string specialty;
//};
//Team Victor, Sopia, Danial, Maya, Alex, Ryan;
Team Victor{ "Victor",8, "Planning" };
Team Sopia{ "Sopia",9, "Information" };
Team Danial{ "Danial",7, "Negotiation" };
Team Maya{ "Maya",8, "Technology" };
Team Alex{ "Alex",9, "Support" };
Team Ryan{ "Ryan",7, "Observation" };

std::vector<Team> team_members{ Victor, Sopia, Danial, Maya, Alex, Ryan };

void displayTeamMembers(const std::vector<Team>& team_members) {
	std::cout << "Team Members:\n";
	for (const auto& member : team_members) {
		std::cout << "Name: " << member.name << ", Skill Level: " << member.skill_level
			<< ", Specialty: " << member.specialty << "\n";
	}
}

