#ifndef BUFF0190224_H
#define BUFF0190224_H
#include "buff.h"

class Buff01902241 : public BuffC
{
public:
    Buff01902241() {}
    Buff01902241(int s, int d, int m, int r, int t) : BuffC(s, d, m, r, t) { id = 1902241; }
    virtual ~Buff01902241() {}

    virtual void enter(Ground* ground);
    virtual void exit(Ground* ground);
    virtual void update(Ground* ground, QSharedPointer<Buff> buff);
    virtual void run(Ground* ) {}
    void run(Ground* ground, int p);
    int size() const { return count; }

private:
    int count = 0;
    float l0 = 0.0f;
};

class Buff01902242 : public BuffC
{
public:
    Buff01902242() {}
    Buff01902242(int s, int d, int m, int r, int t) : BuffC(s, d, m, r, t) { id = 1902242; }
    virtual ~Buff01902242() {}

    virtual void enter(Ground* ground);
    virtual void exit(Ground* ground);
    virtual void update(Ground* ground, QSharedPointer<Buff> buff);

private:
    int count = 0;
    float l0 = 0.0f;
};

#endif