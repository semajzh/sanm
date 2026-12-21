#include "buff4190220.h"
#include "buff020.h"
#include "ground.h"
#include "log/logger.h"

void Buff4190220::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    float point1 = Ground::pointbystar(ground, 10, src, method);
    k10 = Ground::addbyix(ground, point1, ground->m_group[src/10].m_item[src%10].i[0]);
    ground->m_group[src/10].m_item[src%10].k[10] += k10;
}

void Buff4190220::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    Ground::addin(ground, des, 0, -i0, true);
    i0 = 0;
    ground->m_group[src/10].m_item[src%10].k[10] -= k10;
}

void Buff4190220::run(Ground* ground)
{
    float point1 = Ground::pointbystar(ground, 20, src, method) + 10 * meta;

    Item& item1 = ground->m_group[src/10].m_item[src%10];
    for (int obj : Ground::selectObjN(ground, des, 0x23))
    {
        int p = Ground::acttb(ground, &item1, &ground->m_group[obj/10].m_item[obj%10], method, item1.i[0]);
        for (int obj : Ground::selectObjN(ground, des, 0xA010))
        {
            Ground::hlo(ground, &item1, &ground->m_group[obj/10].m_item[obj%10], method, p * point1 / 100);
        }
    }
    Ground::addin(ground, des, 0, -i0, true);
    i0 = 0;
}

void Buff4190220::run(Ground* ground, int obj)
{
    if (round != ground->m_round)
    {
        round = ground->m_round;
        count = 0;
    }
    if (++count > 8)
    {
        return;
    }

    Item& item1 = ground->m_group[src/10].m_item[src%10];
    float point1 = Ground::pointbystar(ground, 20, src, method);
    float point2 = Ground::addbyix(ground, point1, item1.i[0]);

    QSharedPointer<Buff> buff = QSharedPointer<Buff>(new Buff41902202(src, obj, method, 1, point2 * 1000));
    Ground::addBuff(ground, ground->buff[6][obj], buff);

    i0 += Ground::addin(ground, des, 0, point2);
}

void Buff41902202::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    i0 = Ground::addin(ground, des, 0, -meta / 1000.0f);
    Buff020::check020(ground, src, des, true);
    Ground::exenter(ground, src, des, id);
}

void Buff41902202::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    Ground::addin(ground, des, 0, -i0, true);
    Buff020::check020(ground, src, des, false);
    Ground::exexit(ground, src, des, id);
}

void Buff41902202::update(Ground* ground, QSharedPointer<Buff> buff)
{
    Logger::H().printbuffupdate(ground, src, des, this);
    BuffC::update(ground, buff);
    i0 += Ground::addin(ground, des, 0, -buff->meta / 1000.0f);
    Ground::exupdate(ground, src, des, id);
}
