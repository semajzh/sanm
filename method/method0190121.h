#ifndef METHOD0190121_H
#define METHOD0190121_H
#include "method.h"

class Ground;
class Item;
class Method0190121 : public Method
{
public:
    Method0190121();
    virtual ~Method0190121();
    virtual int run(Ground* ground, Item* item1);
};

#endif