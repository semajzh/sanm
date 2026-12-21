#ifndef BUFF4190220_H
#define BUFF4190220_H
#include "buff.h"

class Buff4190220 : public BuffR
{
public:
    Buff4190220() {}
    Buff4190220(int s, int d, int m, int t) : BuffR(s, d, m, t) { id = 4190220; }
    virtual ~Buff4190220() {}

    virtual void enter(Ground* ground);
    virtual void exit(Ground* ground);
    virtual void run(Ground* ground);
    void run(Ground* ground, int obj);

private:
    int round = 0;
    int count = 0;
    float k10 = 0.0f;
    float i0 = 0.0f;
};

class Buff41902202 : public BuffC
{
public:
    Buff41902202() {}
    Buff41902202(int s, int d, int m, int r, int t) : BuffC(s, d, m, r, t) { id = 41902202; }
    virtual ~Buff41902202() {}

    virtual void enter(Ground* ground);
    virtual void exit(Ground* ground);
    virtual void update(Ground* ground, QSharedPointer<Buff> buff);

private:
    int count = 0;
    float i0 = 0.0f;
};

#endif // BUFF4190220_H
