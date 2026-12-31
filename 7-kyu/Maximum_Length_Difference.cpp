#include <string>
#include <vector>

class MaxDiffLength
{
public:
    static int mxdiflg(std::vector<std::string> &a1, std::vector<std::string> &a2) {
        if (a1.empty() || a2.empty()) {
            return -1;  // or 0, depending on expected behavior
        }
      
        size_t a1_min = minimal(a1);
        size_t a1_max = maximal(a1);
        size_t a2_min = minimal(a2);
        size_t a2_max = maximal(a2);
      
        int diff1 = std::abs(static_cast<long>(a1_max) - static_cast<long>(a2_min));
        int diff2 = std::abs(static_cast<long>(a2_max) - static_cast<long>(a1_min));

        return (diff1 > diff2) ? diff1 : diff2;
    }

    static size_t minimal(std::vector<std::string> &x) {
        size_t min = x[0].size();
        for (size_t i = 1; i < x.size(); ++i) {
            if (x[i].size() < min) {
                min = x[i].size();
            }
        }
        return min;
    }

    static size_t maximal(std::vector<std::string> &x) {
        size_t max = x[0].size();
        for (size_t i = 1; i < x.size(); ++i) {
            if (x[i].size() > max) {
                max = x[i].size();
            }
        }
        return max;
    }
};