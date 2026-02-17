#include <iostream>
#include <string>

#include "Labyrinth.h"
#include "MazeGenerator.h"

/* Constant which contains name */
const std::string kYourName = "Dr. Xu";

/* TODO: Change these constants to contain the paths out of your mazes. */
const std::string kPathOutOfNormalMaze = "SEENWESESWESWWW";

// UNCOMMENT THE LINE BELOW IF YOU ARE DOING THE BONUS AND CHANGE ACCORDINGLY
// const std::string kPathOutOfTwistyMaze = "TODO: Replace this string with your
// path out of the twisty maze.";

int main() {
    /* Generate the maze.
     *
     * Note: Don't set a breakpoint on this line. Otherwise, you'll see
     * startLocation before it's been initialized.
     */
    MazeCell* startLocation = mazeFor(kYourName);

    /* Set a breakpoint here to explore your maze! */
    if (isPathToFreedom(startLocation, kPathOutOfNormalMaze)) {
        std::cout
            << "Congratulations! You've found a way out of your labyrinth."
            << std::endl;
    } else {
        std::cout << "Sorry, but you're still stuck in your labyrinth."
                  << std::endl;
    }

    /* DELETE THIS LINE AND THE MATCHING LINE BELOW TO DO THE BONUS

    // TWISTY MAZE STARTS HERE
    MazeCell* twistyStartLocation = twistyMazeFor(kYourName);

    // Set a breakpoint here to explore your twisty maze!
    if (isPathToFreedom(twistyStartLocation, kPathOutOfTwistyMaze)) {
        std::cout << "Congratulations! You've found a way out of your twisty
    labyrinth." << std::endl; } else { std::cout << "Sorry, but you're still
    stuck in your twisty labyrinth." << std::endl;
    }
    DELETE THIS LINE AND THE MATCHING LINE ABOVE TO RUN THE BONUS */
    return 0;
}
