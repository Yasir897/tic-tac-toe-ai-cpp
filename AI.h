#ifndef AI_H
#define AI_H

class AI {
private:
    int a[3][3], t, y, game = 1;
    char name[30];

public:
    AI();
    void print();
    int check();
    void pin();
    int attack();
    int defend(int, int, int);
    void ai(int);
};

#endif // AI_H
