#include <iostream>
#include <vector>
#include <list>
#include <algorithm>
#include <string>

template <typename T>
void transform_data(T& container) {
    typename T::iterator it;
    for (it = container.begin(); it != container.end(); ++it) {
        *it = *it * 2;
    }
}

template <>
void transform_data<std::list<std::string>>(std::list<std::string>& container) {
    for (auto& s : container) {
        if (s.length() > 3) s = "LONG";
        else s = "SHRT";
    }
}

template <typename T, typename Container = std::vector<T>>
class Processor {
    Container data;
public:
    void fill() {
        T val;
        for (int i = 0; i < 3; ++i) {
            if (!(std::cin >> val)) break;
            data.push_back(val);
        }
    }

    void process() {
        transform_data(data);
        for (const auto& x : data) {
            std::cout << x << " ";
        }
        std::cout << "| ";
    }
};

int main() {
    Processor<int> p1;
    p1.fill();
    p1.process();

    Processor<std::string, std::list<std::string>> p2;
    p2.fill();
    p2.process();

    return 0;
}
