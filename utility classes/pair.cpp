class Pair {
    private:
        int row;
        int col;
    
    public:
        Pair(int row, int col) {
            this->row = row;
            this->col = col;
        }
    
        int getRow() const {
            return row;
        }
    
        int getCol() const {
            return col;
        }
    };