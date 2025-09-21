
class SnakeGame {
    private:
        GameBoard* board;
        deque<Pair> snake;
        unordered_map<long long, bool> snakeMap;
        vector<vector<int>> food;
        int foodIndex;
        MovementStrategy* movementStrategy;
    
        long long encodePair(const Pair& p) const {
            return ((long long)p.getRow() << 32) ^ (long long)p.getCol();
        }
    
    public:
        SnakeGame(int width, int height, const vector<vector<int>>& food) {
            this->board = GameBoard::getInstance(width, height);
            this->food = food;
            this->foodIndex = 0;
    
            Pair initialPos(0, 0);
            this->snake.push_front(initialPos);
            this->snakeMap[encodePair(initialPos)] = true;
    
            this->movementStrategy = new HumanMovementStrategy();
        }
    
        ~SnakeGame() {
            delete this->movementStrategy;
            cout << "SnakeGame destroyed" << endl;
        }
    
        void setMovementStrategy(MovementStrategy* strategy) {
            if (this->movementStrategy != nullptr) {
                delete this->movementStrategy;
            }
            this->movementStrategy = strategy;
        }
    
        int move(const string& direction) {
            Pair currentHead = this->snake.front();
            Pair newHead = this->movementStrategy->getNextPosition(currentHead, direction);
    
            int newHeadRow = newHead.getRow();
            int newHeadColumn = newHead.getCol();
    
            bool crossesBoundary = newHeadRow < 0 || newHeadRow >= this->board->getHeight() ||
                                   newHeadColumn < 0 || newHeadColumn >= this->board->getWidth();
    
            Pair currentTail = this->snake.back();
    
            bool bitesItself = this->snakeMap.count(encodePair(newHead)) &&
                               !(newHead.getRow() == currentTail.getRow() &&
                                 newHead.getCol() == currentTail.getCol());
    
            if (crossesBoundary || bitesItself) {
                return -1;
            }
    
            bool ateFood = (this->foodIndex < (int)this->food.size()) &&
                           (this->food[this->foodIndex][0] == newHeadRow) &&
                           (this->food[this->foodIndex][1] == newHeadColumn);
    
            if (ateFood) {
                this->foodIndex++;
            } else {
                this->snake.pop_back();
                this->snakeMap.erase(encodePair(currentTail));
            }
    
            this->snake.push_front(newHead);
            this->snakeMap[encodePair(newHead)] = true;
    
            int score = (int)this->snake.size() - 1;
            return score;
        }
    
        const deque<Pair>& getSnake() const {
            return this->snake;
        }
    };