#include "buff0190121.h"
#include "ground.h"
#include "item.h"
#include "log/logger.h"

bool Buff0190121::run(Ground* ground, int buff)
{
    if (buff <= 10 || buff >= 20)
    {
        return false;
    }

    float point1 = Ground::pointbystar(ground, 30, src, method);
    float point2 = Ground::addbyix(ground, point1, ground->m_group[des/10].m_item[des%10].i[1]);
    if (qrand() % 100 + 1 > 100 - point2)
    {
        Logger::H().printcustom(ground, id, buff);
        return true;
    }
    return false;
}

bool Buff0190121::run(Ground* ground, bool zb)
{
    float point1 = Ground::pointbystar(ground, 30, src, method);
    float point2 = Ground::addbyix(ground, point1, ground->m_group[des/10].m_item[des%10].i[1]);
    if (qrand() % 100 + 1 <= 100 - point2)
    {
        return false;
    }

    float point3 = Ground::pointbystar(ground, 100, src, method);
    for (int n = 0, times = zb ? 2 : 1; n < times; ++n)
    {
        Ground::hloi1(ground, &ground->m_group[src/10].m_item[src%10], &ground->m_group[des/10].m_item[des%10], method, point3);

        QSharedPointer<Buff> buff(new Buff01901212(src, des, method, 2));
        Ground::addBuff(ground, ground->buff[1][des], buff);
    }
    return true;
}

void Buff01901212::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    if (count < 3)
    {
        ++count;
        float point1 = Ground::pointbystar(ground, 10, src, method);
        float point2 = Ground::addln(ground, des, 0, -point1);
        l0 += point2;
        ground->m_group[des/10].m_item[des%10].l[0] += point2;
    }
}

void Buff01901212::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    ground->m_group[des/10].m_item[des%10].l[0] -= l0;
}

void Buff01901212::update(Ground* ground, QSharedPointer<Buff> buff)
{
    Logger::H().printbuffupdate(ground, src, des, this);
    BuffC::update(ground, buff);
    if (count < 3)
    {
        ++count;
        float point1 = Ground::pointbystar(ground, 10, src, method);
        float point2 = Ground::addln(ground, des, 0, -point1);
        l0 += point2;
        ground->m_group[des/10].m_item[des%10].l[0] += point2;
    }
}
