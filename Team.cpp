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
std::vector<Team> selected_members;// = { findMember(FirstChoice), findMember(SecondChoice), findMember(ThirdChoice) };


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
	std::println("Choose 3 team members by entering their names(Each character will have a different specialty that will affect the mission):");
	std::string FirstChoice, SecondChoice, ThirdChoice;
	std::getline(std::cin, FirstChoice);
	std::getline(std::cin, SecondChoice);
	std::getline(std::cin, ThirdChoice);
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
	//std::println("{} has been selected for the mission.", findMember(FirstChoice, SecondChoice, ThirdChoice).name);
	selected_members = { findMember(FirstChoice), findMember(SecondChoice), findMember(ThirdChoice) };
	team_members.push_back(selected_members[0]);
	team_members.push_back(selected_members[1]);
	team_members.push_back(selected_members[2]);
	std::println("{}, {} and {} has been selected for the mission.", selected_members[0].name, selected_members[1].name, selected_members[2].name);
	if (selected_members.size() == 3) {
		std::println("You have successfully selected 3 team members for the mission.");
	}
	else {
		std::println("You have not selected 3 team members for the mission. Please try again.");
	}

}

	//std::vector<Team> selected_members = {FirstChoice, SecondChoice, ThirdChoice };
	Team findMember(const std::string & Choice) {
		if (Choice == "Victor") {
			return Victor;
		}
		if (Choice == "Sopia") {
			return Sopia;
		}
		if (Choice == "Danial") {
			return Danial;
		}
		if (Choice == "Maya") {
			return Maya;
		}
		if (Choice == "Alex") {
			return Alex;
		}
		if(Choice == "Ryan") {
			return Ryan;
		}

		return Team{ "Unknown", 0, "None" }; // Return a default Team object if not found
		

	}


