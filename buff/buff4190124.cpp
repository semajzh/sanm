#include "buff4190124.h"
#include "ground.h"
#include "log/logger.h"

bool Buff4190124::run(Ground* ground, int )
{
    float point = Ground::pointbystar(ground, 50, src, method);
    float jl = Ground::addbyix(ground, point, ground->m_group[src/10].m_item[src%10].i[0]);
    return qrand() % 100 + 1 > 100 - jl;
}

void Buff41901242::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    ++count;
    Ground::exenter(ground, src, des, id);
}

void Buff41901242::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    count = 0;
    Ground::exexit(ground, src, des, id);
}

void Buff41901242::update(Ground* ground, QSharedPointer<Buff> buff)
{
    Logger::H().printbuffupdate(ground, src, des, this);
    BuffC::update(ground, buff);
    ++count;
    Ground::exupdate(ground, src, des, id);
}

void Buff41901242::run(Ground* ground, int )
{
    if (round != ground->m_round)
    {
        round = ground->m_round;
        count2223 = 0;
    }
    if (++count2223 > 2)
    {
        return;
    }

    float point1 = Ground::pointbystar(ground, 200, src, method);
    float point2 = Ground::pointbystar(ground, 30, src, method);
    float point = point1 + count * point2;
    Ground::actbr(ground, &ground->m_group[src/10].m_item[src%10], &ground->m_group[des/10].m_item[des%10], method, point);
}
