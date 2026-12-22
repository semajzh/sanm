#ifndef BUFF0190121_H
#define BUFF0190121_H
#include "buff.h"

class Buff0190121 : public BuffC
{
public:
    Buff0190121() {}
    Buff0190121(int s, int d, int m, int r) : BuffC(s, d, m, r) { id = 190121; }
    virtual ~Buff0190121() {}

    virtual void run(Ground* ) {}
    bool run(Ground* ground, int bid);
    bool run(Ground* ground, bool zb);
};

class Buff01901212 : public BuffC
{
public:
    Buff01901212() {}
    Buff01901212(int s, int d, int m, int r) : BuffC(s, d, m, r) { id = 1901212; }
    virtual ~Buff01901212() {}

    virtual void enter(Ground* ground);
    virtual void exit(Ground* ground);
    virtual void update(Ground* ground, QSharedPointer<Buff> buff);
    int size() const { return count; }

private:
    int count = 0;
    float l0 = 0.0f;
};

#endif
