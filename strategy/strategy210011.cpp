#include "strategy210011.h"
#include "ground.h"
#include "item.h"
#include "buff/buff210011.h"
#include "log/logger.h"
#include <QSharedPointer>

Strategy210011::Strategy210011()
{
    id = 210011;
}

Strategy210011::~Strategy210011()
{

}

bool Strategy210011::run(Ground* ground, Item* item1)
{
    Logger::H().printstrategy(ground, item1, this);

    int obj = item1->g[0];
    QSharedPointer<Buff> buff = QSharedPointer<Buff>(new Buff210011(obj, obj, id));
    Ground::addBuff(ground, ground->buff[3][obj], buff);

    return true;
}
