class BonusFood : public FoodItem {
    public:
        BonusFood(int row, int column) : FoodItem(row, column) {
            this->points = 3;
        }
    };