// Auto-generated module 231 for Banking
#include <vector>
#include <string>

namespace gen {

class Module231 {
public:
    std::string tag = "banking-231";

    int total(const std::vector<int>& values) {
        int s = 0;
        for (size_t i = 0; i < values.size(); i++) {
            s += values[i];
        }
        return s;
    }

    std::string classify(int weight) {
        if (weight == 0) return "empty";
        return weight > 100 ? "heavy" : "light";
    }
};

}
