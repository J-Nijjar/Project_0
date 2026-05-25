/*
This is Project 0;

A garbage project that will just brush up and revise some basic C++ skills by creating a console based text adventure.
*/

#include <iostream>
#include <string>

using namespace std;
//
//int main() {
//	char Inventory[3];
//
//	string crimeSceneBox1 = "Box 1: Crime Scene Objects";
//	string suspectDiaryBox2 = "Box 2: Suspect's diaries";
//	string securityCamBox3 = "Box 3: Security Camera Footage";
//
//	cout << "You're a detective. Choose the correct clues and try to identify the guilty suspect." << endl;
//
//	cout << "You're searching through case files. There are three boxes to open.\n";
//	cout << crimeSceneBox1 << endl;
//	cout << suspectDiaryBox2 << endl;
//	cout << securityCamBox3 << endl;
//
//	cout << "Choose a box to investigate first (Enter Box 1, Box 2, or Box 3):" << endl;
//
//	string box;
//	string boxNum;
//	string currentlyInvestigating;
//
//	int correctAnswer = 0;
//
//	while (correctAnswer == 0) {
//		/*
//		I've tried to setup a while loop to ensure the user chooses a valid answer.
//		Issue is that due to the way cin works, if a user only enters in one word, then the program will wait
//		for another word before continuing.
//
//		However, if the user follows the instructions properly then a variable with the correct box will be initialised.
//		*/
//		cin >> box >> boxNum;
//		cout << box << " " << boxNum << endl;
//		string chosenBox = box += " " + boxNum;
//
//		if (chosenBox == "Box 1") {
//			cout << "You have chosen " << crimeSceneBox1 << endl;
//			currentlyInvestigating = crimeSceneBox1;
//
//
//			cout << "You open " << currentlyInvestigating << endl;
//
//			string CS_Obj_1 = "A bloody knife w/ the suspect's fingerprints on the handle";
//			string CS_Obj_2 = "A muddy bootprint that doesn't match the suspect's shoes";
//			string CS_Obj_3 = "A picture of the front door showing signs of forced entry";
//
//			cout << "There are three pieces of evidence " << endl;
//			cout << CS_Obj_1 << endl;
//			cout << CS_Obj_2 << endl;
//			cout << CS_Obj_3 << endl;
//			cout << "Which one do you want to look at? Enter (1, 2, or 3)" << endl;
//
//			// Let the user choose the object to look at
//			int chosenCS_Obj;
//			
//
//			int searchingEvidence = 1;
//
//			while (searchingEvidence) {
//				cin >> chosenCS_Obj;
//
//				switch (chosenCS_Obj) {
//				case 1:
//					cout << "The murder weapon was left inside the victim. When we sent it off to the labs the only fingerprints were the suspect's. "
//						<< "He had just found out his wife had been cheating on him, so there is probable cause." << endl;
//				case 2:
//					cout << "Muddy tracks were found in the house. However, the shoe prints didn't match any of the suspect's. Could there be another person involved, or is the suspect innocent?" << endl;
//
//				case 3:
//					cout << "It looks like the door was forced open by a crowbar. The suspect's a programmer, and there's no crowbar in sight." << endl;
//				};
//
//				// Give user the ability to go back to look at another object's details or choose which object to store in inventory
//				cout << "Do you want to look at another piece of evidence or do you want to store the best lead? Enter 1 to look at another piece of evidence, or 2 to store the best lead" << endl;
//
//			}
//
//			// Give some details to each CS Obj (e.g., a bg story)
//			
//
//			int exploreOrStore;
//
//			// Then send the user to look into box 2 or 3, or finish investigation
//
//
//
//			correctAnswer = 1;
//		}
//		else if (chosenBox == "Box 2") {
//			cout << "You have chosen " << suspectDiaryBox2 << endl;
//			currentlyInvestigating = suspectDiaryBox2;
//
//
//			string SD_Obj_1;
//			string SD_Obj_2;
//			string SD_Obj_3;
//
//			cout << "There are three pieces of evidence " << endl;
//			cout << SD_Obj_1 << endl;
//			cout << SD_Obj_2 << endl;
//			cout << SD_Obj_3 << endl;
//			cout << "Which one do you want to look at? Enter (1, 2, or 3)" << endl;
//
//			// Let the user chose the object
//			int chosenSD_Obj;
//
//			switch (chosenSD_Obj) {
//			case 1:
//				cout << "The suspect talks about how he suspects his wife is cheating on him..." << endl;
//			case 2:
//				cout << "The suspect talks about how he met another woman at the mall. He writes 'Her energy is intoxicating, she is willing to do anything for me and we've only known each other for a few hours'." << endl;
//
//			case 3:
//				cout << "On the day of the murder, the suspect talks about going on a hike with this mystery woman." << endl;
//			}
//
//			// Give user the ability to go back to look at another object's details or choose which object to store in inventory
//			cout << "Do you want to look at another piece of evidence or do you want to store the best lead? Enter 1 to look at another piece of evidence, or 2 to store the best lead" << endl;
//
//			int exploreOrStore;
//
//			// Then send the user to look into box 2 or 3, or finish investigation
//
//			correctAnswer = 1;
//
//		}
//		else if (chosenBox == "Box 3") {
//			cout << "You have chosen " << securityCamBox3 << endl;
//			currentlyInvestigating = securityCamBox3;
//
//			string SC_Obj_1;
//			string SC_Obj_2;
//			string SC_Obj_3;
//
//			cout << "There are three pieces of evidence " << endl;
//			cout << SC_Obj_1 << endl;
//			cout << SC_Obj_2 << endl;
//			cout << SC_Obj_3 << endl;
//			cout << "Which one do you want to look at? Enter (1, 2, or 3)" << endl;
//
//			// Let the user chose the object
//			int chosenSC_Obj;
//
//			switch (chosenSC_Obj) {
//			case 1:
//				cout << "Two people enter the house through the front door, after 30 mins, somebody leaves running..." << endl;
//			case 2:
//				cout << "In a camera facing the backyard, my fellow detective pointed out that you could hear screaming in the background..." << endl;
//
//			case 3:
//				cout << "There's camera footage in the kitchen, it shows two people sitting at the island. A loud bang is heard before the camera switches off" << endl;
//			}
//
//			// Give user the ability to go back to look at another object's details or choose which object to store in inventory
//			cout << "Do you want to look at another piece of evidence or do you want to store the best lead? Enter 1 to look at another piece of evidence, or 2 to store the best lead" << endl;
//
//			int exploreOrStore;
//
//			// Then send the user to look into box 2 or 3, or finish investigation
//
//
//
//
//			correctAnswer = 1;
//		}
//		else {
//			cout << "Invalid answer. Choose either Box 1, Box 2, or Box 3" << endl;
//		}
//	}
//
//	
//
//	
//
//	
//
//
//
//	return 0;
//}