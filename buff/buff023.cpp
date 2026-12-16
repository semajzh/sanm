#include "buff023.h"
#include "buff210011.h"
#include "ground.h"
#include "log/logger.h"

void Buff023::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    if (count < 5)
    {
        ++count;
    }
    Ground::exenter(ground, src, des, id);
}

void Buff023::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    int n = count;
    count = 0;
    Ground::exexit(ground, src, des, id);
    check210011(ground, n);
}

void Buff023::update(Ground* ground, QSharedPointer<Buff> buff)
{
    Logger::H().printbuffupdate(ground, src, des, this);
    BuffC::update(ground, buff);
    if (count < 5)
    {
        ++count;
    }
    Ground::exupdate(ground, src, des, id);
}

void Buff023::run(Ground* ground)
{
    if (count > 5)
    {
        count = 5;
    }
    Ground::actbr(ground, &ground->m_group[src/10].m_item[src%10], &ground->m_group[des/10].m_item[des%10], id, 60 * count);

    check2100121(ground, src);
}

bool Buff023::check210011(Ground* ground, int count)
{
    if (count <= 0 || ground->m_group[des/10].m_item[des%10].h[0] <= 0)
    {
        return false;
    }
    for (QSharedPointer<Buff> pbuff : ground->buff[3][src])
    {
        if (pbuff->id == 210011)
        {
            QSharedPointer<Buff210011> buff = qSharedPointerCast<Buff210011>(pbuff);
            buff->run(ground, des, count);
            return true;
        }
    }
    return false;
}

bool Buff023::check2100121(Ground* ground, int obj)
{
    for (QSharedPointer<Buff> pbuff : ground->buff[3][obj])
    {
        if (pbuff->id == 21001212)
        {
            pbuff->run(ground);
            return true;
        }
    }
    return false;
}
