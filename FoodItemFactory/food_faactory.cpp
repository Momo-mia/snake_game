class FoodFactory {
    public:
        static FoodItem* createFood(const int position[2], const string& type) {
            if (type == "bonus") {
                return new BonusFood(position[0], position[1]);
            }
            return new NormalFood(position[0], position[1]);
        }
    };