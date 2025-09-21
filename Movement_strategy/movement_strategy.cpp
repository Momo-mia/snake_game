class MovementStrategy {
    public:
        virtual Pair getNextPosition(const Pair& currentHead, const std::string& direction) = 0;
        virtual ~MovementStrategy() = default;
    };