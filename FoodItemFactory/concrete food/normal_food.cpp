class NormalFood : public FoodItem {
    public:
        NormalFood(int row, int column) {
            this->row = row;
            this->column = column;
            this->points = 1;
        }
    };