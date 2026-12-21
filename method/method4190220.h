#ifndef METHOD4190220_H
#define METHOD4190220_H
#include "method.h"

class Ground;
class Item;
class Method4190220 : public Method
{
public:
    Method4190220();
    virtual ~Method4190220();
    virtual int run(Ground* ground, Item* item1);
};

#endif // METHOD4190220_H
