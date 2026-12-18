#ifndef BUFF4190124_H
#define BUFF4190124_H
#include "buff.h"

class Buff4190124 : public BuffR
{
public:
    Buff4190124() {}
    Buff4190124(int s, int d, int m) : BuffR(s, d, m) { id = 4190124; }
    virtual ~Buff4190124() {}

    virtual void run(Ground* ) {}
    bool run(Ground* , int );
};

class Buff41901242 : public BuffC
{
public:
    Buff41901242() {}
    Buff41901242(int s, int d, int m, int r) : BuffC(s, d, m, r) { id = 41901242; }
    virtual ~Buff41901242() {}

    virtual void enter(Ground* ground);
    virtual void exit(Ground* ground);
    virtual void update(Ground* ground, QSharedPointer<Buff> buff);
    virtual void run(Ground* ) {};
    virtual void run(Ground* ground, int m);

private:
    int count = 0;
    int round = 0;
    int count2223 = 0;
};

#endif // BUFF4190124_H
