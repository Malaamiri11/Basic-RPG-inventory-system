#include <iostream>
#include <string>

using namespace std;

// function parameter includes array type string 5 items
// & by reference so we can access the original array
void inventoryDisplay(string (&array)[5]) {

    // range-based for loop displays all items automatically
    for (string Sword : array) {

        if (Sword == "") { // if slot empty
            cout << "[Empty]" << endl;
        } else {
            cout << Sword << endl;
        }
    }
}

// function declared this is our menu we call it back in main
void menuOptions() {
    cout << "1. Display Inventory " << endl;
    cout << "2. Add Item " << endl;
    cout << "3. Remove Item " << endl;  // local variables
    cout << "4. Exit" << endl;
}

// parameters function for adding item
// this takes items array + newItem to insert
void addItem(string items[5], string newItem)
{
    for (int i = 0; i < 5; i++) { // loop through entire inventory

        // we must make it to where if it displays empty replace with newItem
        if (items[i] == "") { // if slot empty
            items[i] = newItem; // add new item to this empty slot

            // confirmation message
            cout << "Item '" << newItem << "' added to slot " << i << endl;
            return; // stop so it doesn't fill multiple slots
        }
    }

    cout << "Inventory Full! Cannot add item." << endl;
}

// we need a function where user is able to remove item
void removeItem(string items[5], string lastItem) {

    for (int i = 0; i < 5; i++) {

        // check if current item matches user choice
        if (items[i] == lastItem) {

            items[i] = ""; // remove = make slot empty

            cout << "Item '" << lastItem << "' removed from slot " << i << endl;
            return; // stop after removing
        }
    }

    // item not found in array
    cout << "Item not found." << endl;
}



int main () {

    int pickOption; // user input option
    bool flowProgram = true; // this runs the program flow gets put inside while loop
    string slotopt; // used for string item input

    // this automatically shows the inventory for player
    string items[5] = { "Sword", "Health Potion", "Shield" , "", ""};

    inventoryDisplay(items); // show initial inventory

    while(flowProgram) { // while loop runs forever until flowProgram = false

        menuOptions(); // shows menu option in the loop

        cin >> pickOption; // user picks an option

        switch(pickOption) { // switch statement for user to pick then goes to that one

        case 1: // case statement if user choose number 1 
            cout << " Inventory Displayed : " << endl;

            for (int i = 0; i < 5; i++) {
                cout << "Slot " << i << ": ";

                if (items[i] == "") { // if items == ""
                    cout << "[Empty]"; // then cout that 
                } else {
                    cout << items[i]; // else cout all the other items 
                }

                cout << endl;
            }
            break;

        case 2: // Add item
            cout << " Add Item: " << endl;

            // show slots before adding
            for (int i = 0; i < 5; i++) {
                cout << "Slot " << i << ": ";
                if (items[i] == "") {
                    cout << "[Empty]";
                } else {
                    cout << items[i];
                }
                cout << endl;
            }

            cout << " Enter the name of the item you want to add: ";
            cin.ignore(); // clears leftover input
            getline(cin, slotopt); // get full item name

            addItem(items, slotopt); // adds item
            break;

        case 3: // Remove item
            cout << " Remove Item: " << endl;

            cout << " Enter the item name you want to remove: ";
            cin.ignore(); 
            getline(cin, slotopt);

            removeItem(items, slotopt); // remove item
            break;

        case 4: 
            cout << "Exiting Program..." << endl;
            flowProgram = false; // stops the while loop
            break;

        default:
            cout << "Invalid Option! Try again." << endl;
            break;
        }
    }

    return 0; 
}
