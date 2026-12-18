#ifndef METHOD4190124_H
#define METHOD4190124_H
#include "method.h"

class Ground;
class Item;
class Method4190124 : public Method
{
public:
    Method4190124();
    virtual ~Method4190124();
    virtual int run(Ground* ground, Item* item1);
};

#endif // METHOD4190124_H
