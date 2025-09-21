class HumanMovementStrategy : public MovementStrategy {
    public:
        Pair getNextPosition(const Pair& currentHead, const std::string& direction) override {
            int row = currentHead.getRow();
            int col = currentHead.getCol();
    
            if (direction == "U") return Pair(row - 1, col);
            if (direction == "D") return Pair(row + 1, col);
            if (direction == "L") return Pair(row, col - 1);
            if (direction == "R") return Pair(row, col + 1);
    
            return currentHead; // Invalid input, return current position
        }
    };