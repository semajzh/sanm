#include "method0190121.h"
#include "ground.h"
#include "item.h"
#include "buff/buff0190121.h"
#include "log/logger.h"

Method0190121::Method0190121()
{
    type = 21;
    id = 190121;
}

Method0190121::~Method0190121()
{
}

int Method0190121::run(Ground* ground, Item* item1)
{
    Logger::H().printmethod(ground, item1, this, true);

    QVector<int> objs = Ground::selectObjN(ground, item1->g[0], 0x13);
    for (int obj : objs)
    {
        QSharedPointer<Buff> buff(new Buff0190121(item1->g[0], obj, id, 4));
        Ground::addBuff(ground, ground->buff[1][obj], buff);
    }

    return 1;
}
