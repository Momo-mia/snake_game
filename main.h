using namespace std;

class Main {
public:
    static void run() {
        // Define game configuration
        int width = 20;
        int height = 15;

        // Define some food positions
        vector<vector<int>> foodPositions = {
            {0, 1}, {10, 8}, {3, 12}, {8, 17}, {12, 3}
        };

        // Initialize the game
        SnakeGame* game = new SnakeGame(width, height, foodPositions);

        // Display game instructions
        cout << "===== SNAKE GAME =====" << endl;
        cout << "Controls: W (Up), S (Down), A (Left), D (Right), Q (Quit)" << endl;
        cout << "Eat food to grow your snake and increase your score." << endl;
        cout << "Don't hit the walls or bite yourself!" << endl;
        cout << "=======================" << endl;

        bool gameRunning = true;
        int score = 0;
        string input;

        // Main game loop
        while (gameRunning) {
            displayGameState(game);

            cout << "Enter move (W/A/S/D) or Q to quit: ";
            getline(cin, input);

            // Convert input to uppercase
            for (auto &c : input) c = toupper(c);

            // Handle quit command
            if (input == "Q") {
                cout << "Game ended by player. Final score: " << score << endl;
                gameRunning = false;
                continue;
            }

            // Convert WASD input to UDLR
            string direction = convertInput(input);

            if (direction.empty()) {
                cout << "Invalid input! Use W/A/S/D to move or Q to quit." << endl;
                continue;
            }

            // Make the move and get the new score
            score = game->move(direction);

            // Check for game over
            if (score == -1) {
                cout << "GAME OVER! You hit a wall or bit yourself." << endl;
                cout << "Final score: " << game->getSnake()->size() - 1 << endl;
                gameRunning = false;
            } else {
                cout << "Score: " << score << endl;
            }
        }

        cout << "Thanks for playing!" << endl;
        delete game;
    }

private:
    // Convert WASD input to UDLR for the game engine
    static string convertInput(const string& input) {
        if (input == "W") return "U"; // Up
        if (input == "S") return "D"; // Down
        if (input == "A") return "L"; // Left
        if (input == "D") return "R"; // Right
        return ""; // Invalid input
    }

    // Display current game state
    static void displayGameState(SnakeGame* game) {
        cout << "\nCurrent snake length: " << game->getSnake()->size() << endl;
        // In a full implementation, you would render the board visually
    }
};

int main() {
    Main::run();
    return 0;
}