// IntroOfArnabPal.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <iomanip>
#include <thread>
#include <chrono>
#include <vector>
#include <cstdlib>
#include "tprt.h"
#include <conio.h>
#include "Menu.h"


void clearScreen() {
    // Clear the console screen (platform-dependent)
#ifdef _WIN32
    system("cls");
#else   
    system("clear");
#endif
}


int main()
{
    std::vector<std::string> logo = {
        " ▄▄▄       ██▀███   ███▄    █  ▄▄▄       ▄▄▄▄       ██▓███   ▄▄▄       ██▓    ",
        "▒████▄    ▓██ ▒ ██▒ ██ ▀█   █ ▒████▄    ▓█████▄    ▓██░  ██▒▒████▄    ▓██▒    ",
        "▒██  ▀█▄  ▓██ ░▄█ ▒▓██  ▀█ ██▒▒██  ▀█▄  ▒██▒ ▄██   ▓██░ ██▓▒▒██  ▀█▄  ▒██░    ",
        "░██▄▄▄▄██ ▒██▀▀█▄  ▓██▒  ▐▌██▒░██▄▄▄▄██ ▒██░█▀     ▒██▄█▓▒ ▒░██▄▄▄▄██ ▒██░    ",
        " ▓█   ▓██▒░██▓ ▒██▒▒██░   ▓██░ ▓█   ▓██▒░▓█  ▀█▓   ▒██▒ ░  ░ ▓█   ▓██▒░██████▒",
        " ▒▒   ▓▒█░░ ▒▓ ░▒▓░░ ▒░   ▒ ▒  ▒▒   ▓▒█░░▒▓███▀▒   ▒▓▒░ ░  ░ ▒▒   ▓▒█░░ ▒░▓  ░",
        "  ▒   ▒▒ ░  ░▒ ░ ▒░░ ░░   ░ ▒░  ▒   ▒▒ ░▒░▒   ░    ░▒ ░       ▒   ▒▒ ░░ ░ ▒  ░",
        "  ░   ▒     ░░   ░    ░   ░ ░   ░   ▒    ░    ░    ░░         ░   ▒     ░ ░   ",
        "      ░  ░   ░              ░       ░  ░ ░                        ░  ░    ░  ░",
        "                                              ░                               ",
    };





    bool running = true;

    while (running) {

        // The logo
        for (const auto& line : logo) {
            std::cout << line << "\n";
        }


		// The menu

		std::cout << "\n\n";
		std::cout << "================MAIN=MENU===================\n\n";
		std::cout << "1. Introduction\n";
		std::cout << "2. Projects\n";
		std::cout << "3. Skills\n";
		std::cout << "e. Exit\n\n";
        std::cout << "============================================\n\n";
		std::cout << "Enter your choice: ";

		char choice = _getch(); // Get user input without waiting for Enter key


        

		switch (choice) {
		case '1':
			clearScreen();
            // The logo
            for (const auto& line : logo) {
                std::cout << line << "\n";
            }
			tprt("\033[4mIntroduction\033[0m\n\n", 100); // Print the word "introduction" with a delay of 100 milliseconds between characters
			Introduction();// Print the introduction with a delay of 30 milliseconds between characters)
            std::cout << "\n\n";
			std::cout << "Press any key to return to the main menu...";
			(void)_getch(); // intentionally ignore return value
			clearScreen();
			break;
		
		case '2':
			clearScreen();
			// The logo
			for (const auto& line : logo) {
				std::cout << line << "\n";
			}

			Projects();

			std::cout << "Press any key to return to the main menu...";
			(void)_getch(); // intentionally ignore return value
			clearScreen();
			break;

		case '3':
			clearScreen();
			// The logo
			for (const auto& line : logo) {
				std::cout << line << "\n";
			}

			Skills();


			std::cout << "Press any key to return to the main menu...";
			(void)_getch(); // intentionally ignore return value
			clearScreen();
			break;

		case 'e':
			running = false;
			break;


		default:
			std::cout << "Invalid choice. Please try again.\n";
			std::this_thread::sleep_for(std::chrono::seconds(2)); // Pause for 2 seconds before showing the menu again
			clearScreen();
			break;
		}




    }



    return 0;
}

