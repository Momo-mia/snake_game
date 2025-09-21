class GameBoard {
    private:
        static GameBoard* instance; // Single instance pointer
        int width;
        int height;
    
        // Private constructor
        GameBoard(int width, int height) {
            this->width = width;
            this->height = height;
        }
    
    public:
        // Delete copy constructor and assignment operator to enforce singleton
        GameBoard(const GameBoard&) = delete;
        GameBoard& operator=(const GameBoard&) = delete;
    
        // Get singleton instance
        static GameBoard* getInstance(int width, int height) {
            if (instance == nullptr) {
                instance = new GameBoard(width, height);
            }
            return instance;
        }
    
        int getWidth() const {
            return width;
        }
    
        int getHeight() const {
            return height;
        }
    };
    