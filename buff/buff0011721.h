#ifndef BUFF0011721_H
#define BUFF0011721_H
#include "buff.h"

class Buff0011721 : public BuffR
{
public:
    Buff0011721() {}
    Buff0011721(int s, int d, int m) : BuffR(s, d, m) { id = 11721; }
    virtual ~Buff0011721() {}

    virtual void run(Ground* ground);
};

class Buff00117212 : public BuffR
{
public:
    Buff00117212() {}
    Buff00117212(int s, int d, int m) : BuffR(s, d, m) { id = 117212; }
    virtual ~Buff00117212() {}

    virtual void enter(Ground* ground);
    virtual void exit(Ground* ground);
    void run(Ground* ground);

private:
    int count = 0;
    float j0 = 0.0f;
    float j1 = 0.0f;
    float j2 = 0.0f;
    float j3 = 0.0f;
};

#endif // BUFF0011721_H