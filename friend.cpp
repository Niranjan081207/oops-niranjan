#include <iostream>

class Beta;

class Alpha {
private:
    int val;
    void secret() { std::cout << "A" << val << " "; }
public:
    Alpha(int v) : val(v) {}
    friend void reveal(Alpha& a, Beta& b);
    friend class Gamma;
};

class Beta {
private:
    int val;
    void secret() { std::cout << "B" << val << " "; }
public:
    Beta(int v) : val(v) {}
    friend void reveal(Alpha& a, Beta& b);
};

class Gamma {
public:
    void modify(Alpha& a, int delta) {
        a.val += delta;
        a.secret();
    }
};

void reveal(Alpha& a, Beta& b) {
    a.val += 5;
    b.val -= 2;
    a.secret();
    b.secret();
}

void process(Alpha& a, Beta& b) {
    static int count = 0;
    count++;
    std::cout << "P" << count << " ";
    reveal(a, b);
}

int main() {
    Alpha a(10);
    Beta b(20);
    Gamma g;

    process(a, b);
    g.modify(a, 10);

    {
        Alpha a2(5);
        reveal(a2, b);
    }

    process(a, b);

    return 0;
}
