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
	std::println("Team Members:\n")	;
	for (const auto& member : team_members) {
		//std::println("Name: " << member.name << ", Skill Level: " << member.skill_level
		//	<< ", Specialty: " << member.specialty );
		std::println("Name:  {} , Skill Level:   {}, Specialty: {}", member.name, member.skill_level, member.specialty);
	}
}
void Choose3TeamMembers(std::vector<Team>& team_members) {
	displayTeamMembers(team_members);
	std::println("Choose 3 team members by entering their names:");
	std::string FirstChoice, SecondChoice, ThirdChoice;
	std::cin >> FirstChoice >> SecondChoice >> ThirdChoice;
	if (FirstChoice == SecondChoice || FirstChoice == ThirdChoice || SecondChoice == ThirdChoice) {
		std::println("You cannot choose the same member twice. Please try again.");
		return;
	}
	if (FirstChoice != "Victor" && FirstChoice != "Sopia" && FirstChoice != "Danial" && FirstChoice != "Maya" && FirstChoice != "Alex" && FirstChoice != "Ryan") {
		std::println("Invalid choice for the first member. Please try again.");
		return;
	}

	if (SecondChoice != "Victor" && SecondChoice != "Sopia" && SecondChoice != "Danial" && SecondChoice != "Maya" && SecondChoice != "Alex" && SecondChoice != "Ryan") {
		std::println("Invalid choice for the second member. Please try again.");
		return;
	}
	if (ThirdChoice != "Victor" && ThirdChoice != "Sopia" && ThirdChoice != "Danial" && ThirdChoice != "Maya" && ThirdChoice != "Alex" && ThirdChoice != "Ryan") {
		std::println("Invalid choice for the third member. Please try again.");
		return;	
	}
	std::println(findMember(FirstChoice, SecondChoice, ThirdChoice).name + " has been selected for the mission.");
	}
	//std::vector<Team> selected_members = {FirstChoice, SecondChoice, ThirdChoice };
	Team findMember(const std::string & FirstChoice, const std::string & SecondChoice, const std::string & ThirdChoice) {
		if (FirstChoice == "Victor" || SecondChoice == "Victor" || ThirdChoice == "Victor") {
			return Victor;
		}
		else if (FirstChoice == "Sopia" || SecondChoice == "Sopia" || ThirdChoice == "Sopia") {
			return Sopia;
		}
		else if (FirstChoice == "Danial" || SecondChoice == "Danial" || ThirdChoice == "Danial") {
			return Danial;
		}
		else if (FirstChoice == "Maya" || SecondChoice == "Maya" || ThirdChoice == "Maya") {
			return Maya;
		}
		else if (FirstChoice == "Alex" || SecondChoice == "Alex" || ThirdChoice == "Alex") {
			return Alex;
		}
		else if (FirstChoice == "Ryan" || SecondChoice == "Ryan" || ThirdChoice == "Ryan") {
			return Ryan;
		}
		std::vector<Team> selected_members = { findMember(FirstChoice, SecondChoice, ThirdChoice) };
	}


