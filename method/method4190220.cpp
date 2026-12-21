#include "method4190220.h"
#include "ground.h"
#include "item.h"
#include "buff/buff4190220.h"
#include "log/logger.h"

Method4190220::Method4190220()
{
    type = 20;
    id = 4190220;
}

Method4190220::~Method4190220()
{

}

int Method4190220::run(Ground* ground, Item* item1)
{
    Logger::H().printmethod(ground, item1, this, true);

    int n = 0;
    int g = item1->g[0]/10;
    for (int i = 0; i < 3; ++i)
    {
        if (i != item1->g[0]%10 && ground->m_group[g].m_item[i].f[1] == 1)
        {
            ++n;
        }
    }

    QSharedPointer<Buff> buff = QSharedPointer<Buff>(new Buff4190220(item1->g[0], item1->g[0], id, n));
    Ground::addBuff(ground, ground->buff[4][item1->g[0]], buff);

    return 1;
}
