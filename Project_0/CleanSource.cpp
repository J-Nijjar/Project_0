#include <iostream>
#include <string>

using namespace std;

class Detective {
public:
	Detective(string detectiveName = "Sherlock") {
		//cout << "Detective object initialised!" << endl;
		name = detectiveName;
		cout << name << " is on the case!" << endl;
		
	}

	string name;
	string investigating;

	string Inventory[3];
	int inventoryCount = 0;
	int length = sizeof(Inventory) / sizeof(Inventory[0]);

	void setInventory(string setValue) {
		
		if (inventoryCount < length) {
			Inventory[inventoryCount] = setValue;
			cout << "Set " << setValue << " to Inventory[" << inventoryCount << "]" << endl;
			inventoryCount++;

		}
		else {
			cout << "Inventory is full. Can't put " << setValue << " in inventory!" << endl;
		}
	}
		
		
	void getInventory() {
		cout << endl;
		cout << "Retriving Inventory..." << endl;
		cout << "Inventory is size: " << length << endl;

		for (int i = 0; i < length; i++) {
			cout << i << ": " << Inventory[i] << endl;
		}
	}

};


class Evidence {
public:
	Evidence(string title = "Unknown Evidence", string desc = "TBD") {
		title = title;
		description = desc;
	}
	string title;
	string description;
};

class EvidenceBox {
public:
	EvidenceBox(string boxName) {
		// cout << "EvidenceBox object initialised" << endl;
		name = boxName;
	}
	string name;
	// EvidenceBox contains Evidence Objects
	Evidence boxHolds[3];
	int boxCount = 0;
	int length = sizeof(boxHolds) / sizeof(boxHolds[0]);

	void setBoxItems(Evidence setValue) {

		if (boxCount < length) {
			boxHolds[boxCount] = setValue;
			// cout << "Set " << setValue.title << " to boxHolds[" << boxCount << "]" << endl;
			boxCount++;

		}
		else {
			cout << "Evidence Box is full. Can't put " << setValue.title << " in the evidence box!" << endl;
		}
	}

	void getBoxItems() {
		cout << name << " contains: " << endl;
		for (int i = 0; i < length; i++) {
			cout << "- " << boxHolds[i].title << endl;
		}
	}
	
};




int main() {

	EvidenceBox crimeSceneObjs = {"Crime Scene Objects"};

	Evidence Knife;
	Knife.title = "Knife";
	Knife.description = "A bloody knife found inside the victim.";

	Evidence Boots;
	Boots.title = "Muddy Boots";
	Boots.description = "Muddy boot prints were found walking towards and away from the victim.";

	Evidence Handkerchief;
	Handkerchief.title = "Handkerchief";
	Handkerchief.description = "A dirty handkerchief with the initials MJ was found near the property.";

	crimeSceneObjs.setBoxItems(Knife);
	crimeSceneObjs.setBoxItems(Boots);
	crimeSceneObjs.setBoxItems(Handkerchief);

	EvidenceBox Leads = { "Leads Box" };
	Evidence Mom;
	Mom.title = "Victim's Mom";
	Mom.description = "She says her daughter called her to say the suspect stabbed her. However, there is no call on her phonebook log";

	Evidence Suspect;
	Suspect.title = "Suspect's statement";
	Suspect.description = "Suspect swears he has had nothing to do with it. That the woman he met earlier killed his ex-wife!";

	Evidence Neighbour;
	Neighbour.title = "Neighbour's statement";
	Neighbour.description = "He heard screaming by two woman, before he saw someone with a small build fleeing through the front door";

	Leads.setBoxItems(Mom);
	Leads.setBoxItems(Suspect);
	Leads.setBoxItems(Neighbour);

	EvidenceBox Footage = { "Footage Box" };
	
	Evidence GardenCam;
	GardenCam.title = "Camera facing backyard";

	Evidence RingDoor;
	RingDoor.title = "Ring Doorbell footage";

	Evidence Kitchen;
	Kitchen.title = "Kitchen camera footage";

	Footage.setBoxItems(GardenCam);
	Footage.setBoxItems(RingDoor);
	Footage.setBoxItems(Kitchen);

	EvidenceBox Boxes[3] = {crimeSceneObjs, Leads, Footage};
	int boxesLength = sizeof(Boxes) / sizeof(Boxes[0]);

	//EvidenceBox Leads = {"Leads"};

	cout << "You are a detective. Analyse the evidence in the boxes and choose the best evidence from each box that will help you crack the case!" << endl;
	Detective Sherlock;
	
	cout << endl;
	

	int investigating = 1;

	while (investigating) {
		cout << "Which box would you like to examine?" << endl;
		for (int i = 0; i < boxesLength; i++) {
			cout << "- " << Boxes[i].name << " : " << i << endl;
		}
		cout << "Enter the number: " << endl;

		int boxChoice;
		cin >> boxChoice;

		if (boxChoice == 0) {
			cout << "Interesting, you want to look at the " << Boxes[boxChoice].name << endl;
			cout << "Here's the contents: " << endl;
			Boxes[boxChoice].getBoxItems();
			

			int choice;
			int progress = 1;
			int decision;

			while (progress == 1) {
				cout << "Which one do you want to explore? Enter the number (0, 1, or 2): ";
				cin >> choice;
				cout << "Title: " << Boxes[boxChoice].boxHolds[choice].title << "," << " Description: " << Boxes[boxChoice].boxHolds[choice].description << endl;
				cout << "If you want to explore any other items enter 1, else press 2: " << endl;
				cin >> progress;

				if (progress == 1) {
					continue;
				}
				else if (progress == 2) {
					cout << "Which evidence do you want to take with you to help break the case? (Enter 0, 1, or 2): " << endl;
					cin >> decision;

					Sherlock.setInventory(Boxes[boxChoice].boxHolds[decision].title);

					break;
				}
			}
		}
		else if (boxChoice == 1) {
			cout << "Interesting, you want to look at the " << Boxes[boxChoice].name << endl;
			cout << "Here's the contents: " << endl;
			Boxes[boxChoice].getBoxItems();


			int choice;
			int progress = 1;
			int decision;

			while (progress == 1) {
				cout << "Which one do you want to explore? Enter the number (0, 1, or 2): ";
				cin >> choice;
				cout << "Title: " << Boxes[boxChoice].boxHolds[choice].title << "," << " Description: " << Boxes[boxChoice].boxHolds[choice].description << endl;
				cout << "If you want to explore any other items enter 1, else press 2: " << endl;
				cin >> progress;

				if (progress == 1) {
					continue;
				}
				else if (progress == 2) {
					cout << "Which evidence do you want to take with you to help break the case? (Enter 0, 1, or 2): " << endl;
					cin >> decision;

					Sherlock.setInventory(Boxes[boxChoice].boxHolds[decision].title);

					break;
				}
			}
		}
		else if (boxChoice == 2) {
			cout << "Interesting, you want to look at the " << Boxes[boxChoice].name << endl;
			cout << "Here's the contents: " << endl;
			Boxes[boxChoice].getBoxItems();


			int choice;
			int progress = 1;
			int decision;

			while (progress == 1) {
				cout << "Which one do you want to explore? Enter the number (0, 1, or 2): ";
				cin >> choice;
				cout << "Title: " << Boxes[boxChoice].boxHolds[choice].title << "," << " Description: " << Boxes[boxChoice].boxHolds[choice].description << endl;
				cout << "If you want to explore any other items enter 1, else press 2: " << endl;
				cin >> progress;

				if (progress == 1) {
					continue;
				}
				else if (progress == 2) {
					cout << "Which evidence do you want to take with you to help break the case? (Enter 0, 1, or 2): " << endl;
					cin >> decision;

					Sherlock.setInventory(Boxes[boxChoice].boxHolds[decision].title);

					break;
				}
			}
		}
		else {
			cout << "Invalid choice. Try again: " << endl;
			continue;
		}

		if (Sherlock.inventoryCount == Sherlock.length) {
			
			cout << "Exiting INVESTIGATING while loop" << endl;

			cout << "So..." << endl;
			cout << "You think that this is the best evidence for this case " << Sherlock.name << ":" << endl;
			Sherlock.getInventory();
			investigating = 0;
			break;
		}

		cout << "Continue Investigating? Enter (1 to continue, or 0 to stop): " << endl;
		cin >> investigating;
		if (investigating == 0) {
			cout << "Exiting INVESTIGATING while loop" << endl;

			cout << endl;
			cout << "So..." << endl;
			cout << "You think that this is the best evidence for this case " << Sherlock.name << ":" << endl;
			Sherlock.getInventory();
		}
		else if (investigating == 1) {
			cout << "Continuing investigation" << endl;
			continue;
		}
		else {
			cout << "Invalid entry, try again!";
			continue;
		}

	}

	
	//Sherlock.setInventory("Bloody Knife");
	//Sherlock.setInventory("Muddy Boot Prints Picture");
	//Sherlock.setInventory("Hankerchief with Initials");
	//Sherlock.setInventory("Victim's journal entry");
	//Sherlock.getInventory();
	

	return 0;
}