#include "method0190224.h"
#include "ground.h"
#include "item.h"
#include "buff/buff0190224.h"
#include "log/logger.h"

Method0190224::Method0190224()
{
    type = 2224;
    id = 190224;
    luck = 75;
}

Method0190224::~Method0190224()
{
}

int Method0190224::run(Ground* ground, Item* item1)
{
    Logger::H().printmethod(ground, item1, this, true);

    int obj = ground->target2223;
    if (obj == -1 || ground->m_group[obj/10].m_item[obj%10].h[0] <= 0)
    {
        return 1;
    }

    float point1 = Ground::pointbystar(ground, 4, item1->g[0], id);
    float point2 = Ground::addbyix(ground, point1, item1->i[0]);
    int meta = point2 * 1000;

    QSharedPointer<Buff> debuff(new Buff01902241(item1->g[0], obj, id, 2, meta));
    Ground::addBuff(ground, ground->buff[1][obj], debuff);

    QSharedPointer<Buff> buff(new Buff01902242(item1->g[0], item1->g[0], id, 2, meta));
    Ground::addBuff(ground, ground->buff[1][item1->g[0]], buff);

    return 1;
}