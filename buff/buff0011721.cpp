#include "buff0011721.h"
#include "ground.h"
#include "log/logger.h"

void Buff0011721::run(Ground* ground)
{
    if (ground->m_round != 3)
    {
        return;
    }

    QSharedPointer<Buff> buff = QSharedPointer<Buff>(new Buff00117212(src, des, method));
    Ground::addBuff(ground, ground->buff[3][des], buff);
}

void Buff00117212::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    j0 = Ground::pointbystar(ground, 80, src, method);
    j1 = Ground::pointbystar(ground, 40, src, method);
    j2 = j0;
    j3 = j1;
    Item& item = ground->m_group[des/10].m_item[des%10];
    item.j[0] += j0;
    item.j[1] += j1;
    item.j[2] += j2;
    item.j[3] += j3;
}

void Buff00117212::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    Item& item = ground->m_group[des/10].m_item[des%10];
    item.j[0] -= j0;
    item.j[1] -= j1;
    item.j[2] -= j2;
    item.j[3] -= j3;
}

void Buff00117212::run(Ground* ground)
{
    if (count >= 8)
    {
        return;
    }

    ++count;
    float point = 10;
    j0 -= point;
    j2 -= point;
    Item& item = ground->m_group[des/10].m_item[des%10];
    item.j[0] -= point;
    item.j[2] -= point;
}