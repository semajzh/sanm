#include "buff0190224.h"
#include "ground.h"
#include "item.h"
#include "log/logger.h"

void Buff01902241::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    if (count < 5)
    {
        ++count;
        float point = meta / 1000.0f;
        l0 += point;
        ground->m_group[des/10].m_item[des%10].l[0] += point;
    }
    Ground::exenter(ground, src, des, id);
}

void Buff01902241::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    ground->m_group[des/10].m_item[des%10].l[0] -= l0;
    count = 0;
    Ground::exexit(ground, src, des, id);
}

void Buff01902241::update(Ground* ground, QSharedPointer<Buff> buff)
{
    Logger::H().printbuffupdate(ground, src, des, this);
    BuffC::update(ground, buff);
    if (count < 5)
    {
        ++count;
        float point = buff->meta / 1000.0f;
        l0 += point;
        ground->m_group[des/10].m_item[des%10].l[0] += point;
    }
    Ground::exupdate(ground, src, des, id);
}

void Buff01902241::run(Ground* ground, int p)
{
    float point1 = Ground::pointbystar(ground, 8, src, method);
    float point2 = point1 * (1 + count);
    float point = p * point2 / 100;
    for (int obj : Ground::selectObjN(ground, src, 0xA010))
    {
        Ground::hlo(ground, &ground->m_group[src/10].m_item[src%10], &ground->m_group[obj/10].m_item[obj%10], method, point);
    }
}

void Buff01902242::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    if (count < 5)
    {
        ++count;
        float point1 = meta / 1000.0f;
        float point2 = Ground::addln(ground, des, 0, -point1);
        l0 += point2;
        ground->m_group[des/10].m_item[des%10].l[0] += point2;
    }
}

void Buff01902242::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    ground->m_group[des/10].m_item[des%10].l[0] -= l0;
}

void Buff01902242::update(Ground* ground, QSharedPointer<Buff> buff)
{
    Logger::H().printbuffupdate(ground, src, des, this);
    BuffC::update(ground, buff);
    if (count < 5)
    {
        ++count;
        float point1 = buff->meta / 1000.0f;
        float point2 = Ground::addln(ground, des, 0, -point1);
        l0 += point2;
        ground->m_group[des/10].m_item[des%10].l[0] += point2;
    }
}
