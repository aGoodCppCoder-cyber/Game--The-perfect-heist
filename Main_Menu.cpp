#include "Instructions.h"
#include <iostream>
#include <string>
#include <cstdlib>
#include <print>
#include "Vanishing_Diamond_Details.h"
#include "Main_Menu.h"
#include "Team.h"
//void displayTeamMembers(const std::vector<Team>& team_members);
void perfect_heist_Main_Menu() {
	std::string User_Choice;
	std::println("Welcome to the Perfect Heist Game!");
	std::println("Do you want to ");
	std::println("1.start the game");
	std::println("2.Go to Instructions");
	std::println("3.Exit");
	getline(std::cin, User_Choice);
	if (User_Choice == "1" || User_Choice == "start the game") {
		std::println("Starting the game...");
		Vanishing_Diamond_Details();
		displayTeamMembers(team_members);
		Choose3TeamMembers(team_members);
		if (selected_members.size() != 3) {
			std::println("You have not selected 3 team members for the mission. Please try again.");
			Choose3TeamMembers(team_members);
		}
		StageOneMissingRecords();


	}
	else if (User_Choice == "2" || User_Choice == "Go to Instructions" || User_Choice == "Instructions" || User_Choice == "instructions"){
		perfect_heist_Instructions();
		std::println("Press Enter to return to the main menu...");
		std::cin.get();
		perfect_heist_Main_Menu(); // Call the menu again after displaying instructions
	}
	else if (User_Choice == "3" || User_Choice == "Exit" || User_Choice == "exit") {
		std::println("Exiting the game. Goodbye!");
		exit(0);
	}
	else {
		std::println("Invalid choice. Please try again.");
		perfect_heist_Main_Menu(); // Call the menu again for a valid choice
	}
	
}