#include "method4190124.h"
#include "ground.h"
#include "item.h"
#include "buff/buff4190124.h"
#include "log/logger.h"

Method4190124::Method4190124()
{
    type = 2224;
    id = 4190124;
    luck = 75;
}

Method4190124::~Method4190124()
{

}

int Method4190124::run(Ground* ground, Item* item1)
{
    Logger::H().printmethod(ground, item1, this, true);

    QVector<int> objs = Ground::selectObjN(ground, item1->g[0], 0x0043, item1->g[0]);
    for (int obj : objs)
    {
        QSharedPointer<Buff> buff(new Buff41901242(item1->g[0], obj, id, 2));
        Ground::addBuff(ground, ground->buff[1][obj], buff);
    }

    return 1;
}
