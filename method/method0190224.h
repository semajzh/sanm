#ifndef METHOD0190224_H
#define METHOD0190224_H
#include "method.h"

class Ground;
class Item;
class Method0190224 : public Method
{
public:
    Method0190224();
    virtual ~Method0190224();
    virtual int run(Ground* ground, Item* item1);
};

#endif