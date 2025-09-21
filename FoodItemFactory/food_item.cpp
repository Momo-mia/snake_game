class FoodItem {
    protected:
        int row, column; // Position of the food item
        int points;      // Points awarded when consumed
    
    public:
        FoodItem(int row, int column) {
            this->row = row;
            this->column = column;
        }
    
        int getRow() const {
            return row;
        }
    
        int getColumn() const {
            return column;
        }
    
        int getPoints() const {
            return points;
        }
    };
    