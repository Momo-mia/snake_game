class Snake {
    private:
        std::deque<Pair> body; // Snake body as a deque of positions
        std::unordered_map<int, std::unordered_map<int, bool>> positionMap; // For O(1) collision check
    
    public:
        Snake() {
            // Initialize snake at position [0,0]
            Pair initialPos(0, 0);
            body.push_front(initialPos);
            positionMap[initialPos.getRow()][initialPos.getCol()] = true;
        }
    
        const std::deque<Pair>& getBody() const {
            return body;
        }
    
        bool isOccupied(const Pair& pos) const {
            auto rowIt = positionMap.find(pos.getRow());
            if (rowIt == positionMap.end()) return false;
            auto colIt = rowIt->second.find(pos.getCol());
            return colIt != rowIt->second.end() && colIt->second;
        }
    
        void addToFront(const Pair& pos) {
            body.push_front(pos);
            positionMap[pos.getRow()][pos.getCol()] = true;
        }
    
        void removeFromBack() {
            Pair tail = body.back();
            positionMap[tail.getRow()][tail.getCol()] = false;
            body.pop_back();
        }
    };