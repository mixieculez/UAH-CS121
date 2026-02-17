#include "Labyrinth.h"

bool isPathToFreedom(MazeCell* start, const std::string& moves) {
    /*
     * 1. Start at `start`
     * 2. Follow each letter one by one:
     *      - If the letter is N, move `curr = curr->north`, and so on
     *      - If the pointer is `nullptr`, return false
     * 3. Each time I enter a cell:
     *      - If that cell has the potion, wand, etc., mark that as found
     * 4. After finishing the string:
     *      - If all three items were found, return true
     *      - Otherwise, return false
     */

    bool foundPotion = false, foundSpellbook = false, foundWand = false;
    MazeCell* curr = start;

    // Initial check before we start moving
    if (curr->whatsHere == Item::SPELLBOOK) foundSpellbook = true;
    if (curr->whatsHere == Item::POTION) foundPotion = true;
    if (curr->whatsHere == Item::WAND) foundWand = true;

    for (char a : moves) {
        switch (a) {
            // If move is N, S, etc., set current to the new direction
            case 'N':
                curr = curr->north;
                break;
            case 'S':
                curr = curr->south;
                break;
            case 'E':
                curr = curr->east;
                break;
            case 'W':
                curr = curr->west;
                break;
            default:
                return false;  // Invalid direction in the path
        }

        if (curr == nullptr) return false;  // Hit a wall

        // Check for items in the current cell
        if (curr->whatsHere == Item::SPELLBOOK) foundSpellbook = true;
        if (curr->whatsHere == Item::POTION) foundPotion = true;
        if (curr->whatsHere == Item::WAND) foundWand = true;
    }
    return (foundPotion && foundSpellbook && foundWand);
}
