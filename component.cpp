#include <iostream>

class Component {
public:
    Component(int id) : id(id) { std::cout << "C" << id << " "; }
    virtual ~Component() { std::cout << "~C" << id << " "; }
private:
    int id;
};

class Processor {
public:
    Processor() { std::cout << "P0 "; }
    virtual void compute() { std::cout << "V0 "; }
    virtual ~Processor() { compute(); std::cout << "~P0 "; }
};

class MultiCore : public Processor {
    Component c1;
public:
    MultiCore() : c1(1) { std::cout << "P1 "; }
    void compute() override { std::cout << "V1 "; }
    ~MultiCore() { compute(); std::cout << "~P1 "; }
};

class System {
    Processor* proc;
    Component c2;
public:
    System(Processor* p) : proc(p), c2(2) {
        std::cout << "S1 ";
    }
    void run() {
        proc->compute();
    }
    ~System() {
        std::cout << "~S1 ";
    }
};

int main() {
    {
        Processor* m = new MultiCore();
        std::cout << "| ";
        System sys(m);
        sys.run();
        std::cout << "| ";
        delete m;
        std::cout << "| ";
    }
    return 0;
}
