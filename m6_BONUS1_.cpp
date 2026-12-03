// Hector Valdez Rodriguez
// CSC 134 - M6BONUS1: Using Data Structures
// The Alchemist's Playground
// AI assistance: ChatGPT (OpenAI).
// Prompt: Customize a text adventure called The Alchemist's Playground
// using regular arrays, room connections, collectible objects and puzzles.
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

enum Direction { NORTH, EAST, SOUTH, WEST, DIRECTIONS };
enum Room { ENTRANCE, LAB, LIBRARY, GREENHOUSE, OBSERVATORY,
            CAVERN, FURNACE, ROOMS };

const string roomNames[ROOMS] = {
    "Entrance Hall", "Main Laboratory", "Ancient Library", "Greenhouse",
    "Observatory", "Crystal Cavern", "Furnace Room"
};
const string descriptions[ROOMS] = {
    "Dust covers the portrait of an alchemist who vanished years ago.",
    "The room smells of sulfur, burnt herbs and questionable academic decisions.",
    "Ancient books contain secrets that probably should have stayed secret.",
    "Strange plants glow beneath a cracked glass ceiling.",
    "A telescope points toward a sky filled with unfamiliar stars.",
    "Glowing crystals illuminate the walls of this underground chamber.",
    "An enchanted furnace burns without fuel. A golden object sits nearby."
};
const string objects[ROOMS] = {
    "Alchemist's journal", "Alchemical apparatus", "Secret formula",
    "Moonleaf herb", "Celestial crystal", "Enchanted sulfur", "Golden catalyst"
};
const string clues[ROOMS] = {
    "The journal says the secret to the Philosopher's Stone lies in five objects.",
    "The apparatus is fixed to the table. Use combine here to finish the experiment.",
    "The formula requires moonleaf, celestial crystal, enchanted sulfur and a golden catalyst.",
    "A fictional herb that glows under moonlight.",
    "A crystal that supposedly stores the light of distant stars.",
    "A magical mineral, not ordinary laboratory sulfur.",
    "A mysterious catalyst that completes the fictional formula."
};
const string directionNames[DIRECTIONS] = {"north", "east", "south", "west"};
// Each row follows the Room enum; columns are north, east, south, west.
const int connections[ROOMS][DIRECTIONS] = {
    {LAB, FURNACE, -1, CAVERN},
    {OBSERVATORY, GREENHOUSE, ENTRANCE, LIBRARY},
    {-1, LAB, -1, -1},
    {-1, -1, -1, LAB},
    {-1, -1, LAB, -1},
    {-1, ENTRANCE, -1, -1},
    {-1, -1, -1, ENTRANCE}
};
bool inventory[ROOMS] = {false};

void help() {
    cout << "Commands: north, east, south, west, look, take, examine,\n"
         << "inventory, combine, help, quit (or n, e, s, w).\n";
}
void look(int room) {
    cout << "\n--- " << roomNames[room] << " ---\n" << descriptions[room] << '\n';
    if (!inventory[room]) cout << "You see: " << objects[room] << '\n';
    cout << "Exits: ";
    for (int i = 0; i < DIRECTIONS; i++) {
        if (connections[room][i] != -1) cout << directionNames[i] << ' ';
    }
    cout << '\n';
}
void showInventory() {
    bool empty = true;
    cout << "\nInventory:\n";
    for (int i = 0; i < ROOMS; i++) {
        if (inventory[i]) {
            cout << "- " << objects[i] << '\n';
            empty = false;
        }
    }
    if (empty) cout << "Your pockets are empty.\n";
}
bool combine(int room) {
    if (room != LAB) {
        cout << "You need the apparatus in the Main Laboratory.\n";
        return false;
    }
    int required[] = {LIBRARY, GREENHOUSE, OBSERVATORY, CAVERN, FURNACE};
    bool ready = true;
    for (int i = 0; i < 5; i++) {
        if (!inventory[required[i]]) {
            cout << "Missing: " << objects[required[i]] << '\n';
            ready = false;
        }
    }
    if (!ready) {
        cout << "Purple smoke fills the room. The experiment fails. Try again!\n";
        return false;
    }
    cout << "\nThe apparatus glows gold! You created the Philosopher's Stone.\n"
         << "Congratulations, Master Alchemist! You win!\n";
    return true;
}
int main() {
    int room = ENTRANCE;
    string command;
    cout << "=== THE ALCHEMIST'S PLAYGROUND ===\n"
         << "Explore the estate and complete the missing alchemist's experiment.\n"
         << "All ingredients and experiments in this game are fictional.\n";
    help();
    look(room);
    while (true) {
        cout << "\n> ";
        if (!getline(cin, command)) break;
        for (char &ch : command) ch = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
        int direction = -1;
        for (int i = 0; i < DIRECTIONS; i++) {
            if (command == directionNames[i] || command == directionNames[i].substr(0, 1)) direction = i;
        }
        if (direction != -1) {
            if (connections[room][direction] == -1) cout << "You cannot go that way.\n";
            else { room = connections[room][direction]; look(room); }
        } else if (command == "look") look(room);
        else if (command == "help") help();
        else if (command == "inventory") showInventory();
        else if (command == "examine") cout << clues[room] << '\n';
        else if (command == "take") {
            if (room == LAB) cout << "The apparatus is too large to carry.\n";
            else if (inventory[room]) cout << "You already collected this object.\n";
            else { inventory[room] = true; cout << "Collected: " << objects[room] << '\n'; }
        } else if (command == "combine") {
            if (combine(room)) break;
        } else if (command == "quit") {
            cout << "Until next time, apprentice!\n";
            break;
        } else cout << "Unknown command. Type help for options.\n";
    }
    return 0;
}
