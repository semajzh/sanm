#include "buff210011.h"
#include "buff002.h"
#include "buff023.h"
#include "ground.h"
#include "log/logger.h"

float Buff210011::run(Ground* ground, int obj)
{
    if (ground->m_group[des/10].m_item[des%10].g[1] != 0)
    {
        return 0.0f;
    }
    int count = check023(ground, obj);
    return 0 - 5 - 3.0f * count;
}

void Buff210011::run(Ground* ground, int obj, int count)
{
    for (int n = 0; n < count; ++n)
    {
        if (ground->m_group[des/10].m_item[des%10].h[0] <= 0 || ground->m_group[obj/10].m_item[obj%10].h[0] <= 0)
        {
            break;
        }
        float jl = Ground::addbyix(ground, 50, ground->m_group[des/10].m_item[des%10].i[0]);
        if (qrand() % 100 + 1 > 100 - jl)
        {
            QSharedPointer<Buff> buff = QSharedPointer<Buff>(new Buff002(des, obj, method, 1));
            Ground::addBuff(ground, ground->buff[1][obj], buff);
        }
    }
}

int Buff210011::check023(Ground* ground, int obj)
{
    for (QSharedPointer<Buff> pbuff : ground->buff[1][obj])
    {
        if (pbuff->id == 23)
        {
            QSharedPointer<Buff023> buff = qSharedPointerCast<Buff023>(pbuff);
            return buff->num();
        }
    }
    return 0;
}
