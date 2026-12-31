#include <iostream>
#include <string>
#include <cstdlib>
#include <print>
#include "Vanishing_Diamond_Details.h"
#include "Vanishing_Diamond_historial_records.h"
void Vanishing_Diamond_Details() {

	std::println("Welcome to the Vanishing Diamond Heist, Your first mission!");
	std::println("In this mission, your objective is to retrieve the stolen diamond from a high-security museum.");
	std::println("You will need to plan your approach carefully, manage your team, and make strategic decisions to succeed.");
	std::println("Good luck, planner!");

	std::println("Details:");
	std::println("Location: Royal Museum");
	std::println("Target: Star of Eternity");
	std::println("Estimated Value: $50,000,000");
	std::println("The Royal Museum is preparing to unveil the legendary Star of Eternity. However, its records contain mysterious inconsistencies");
	std::println("Your team has received a contract to investigate what is really happrning");



	std::println("\nYour mission begins...");

}
void StageOneMissingRecords() {
	std::println("The situation: The museum claims the diamond was inspected recently, but another document contradicts that claim.");
	std::println("You must gather more information and determine the truth behind the inconsistencies.");
	std::string StartingChoice;
	std::println("Do you want to:/n 1.Review historical records of the museum or 2.Interview museum representative for more information? or 3.Analyse the inspection reports?" );
	std::getline(std::cin, StartingChoice);
	if (StartingChoice == "1" || StartingChoice == "Review historical records of the museum") {
		std::println("You chose to review historical records of the museum.");
		// Add logic for reviewing historical records
	}
	else if (StartingChoice == "2" || StartingChoice == "Interview museum representative for more information") {
		std::println("You chose to interview the museum representative for more information.");
		// Add logic for interviewing the museum representative
	}
	else if (StartingChoice == "3" || StartingChoice == "Analyse the inspection reports") {
		std::println("You chose to analyse the inspection reports.");
		// Add logic for analysing the inspection reports
	}
	else {
		std::println("Invalid choice. Please try again.");
		StageOneMissingRecords(); // Call the function again for a valid choice
	}
}