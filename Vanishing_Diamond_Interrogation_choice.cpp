#include "Vanishing_Diamond_Interrogation_choice.h"
#include <iostream>
#include <string>
#include <cstdlib>
#include <print>
#include <vector>
//Sam(The manager), Caelan(The security guard), Rowen(The Owner), Tom(The chairman)
void InterrogationSam() {

	std::println("You are interrogating Sam, the manager.");

	//std::println("Sam says: 'I was busy managing the museum and ensuring everything was in order. I didn't see anything unusual that day.'");
	// Add more dialogue or logic for interrogating Sam

}
void InterrogateStaff() {
	std::println("You have chosen to interrogate the museum staff for more information.");
	std::println("Who would you like to interrogate?");
	std::println("1. Sam (The manager)");
	std::println("2. Caelan (The security guard)");
	std::println("3. Rowen (The Owner)");
	std::println("4. Tom (The chairman)");
	std::string StaffChoice;
	std::getline(std::cin, StaffChoice);
	if (StaffChoice == "1" || StaffChoice == "Sam") {
		std::println("You chose to interrogate Sam, the manager.");
		// Add logic for interrogating Sam
	}
	else if (StaffChoice == "2" || StaffChoice == "Caelan") {
		std::println("You chose to interrogate Caelan, the security guard.");
		// Add logic for interrogating Caelan
	}
	else if (StaffChoice == "3" || StaffChoice == "Rowen") {
		std::println("You chose to interrogate Rowen, the Owner.");
		// Add logic for interrogating Rowen
	}
	else if (StaffChoice == "4" || StaffChoice == "Tom") {
		std::println("You chose to interrogate Tom, the chairman.");
		// Add logic for interrogating Tom
	}
	else {
		std::println("Invalid choice. Please try again.");
		InterrogateStaff(); // Call the function again for a valid choice
	}
}