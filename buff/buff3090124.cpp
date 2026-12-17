#include "buff3090124.h"
#include "ground.h"
#include "log/logger.h"

void Buff3090124::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
    if (++count <= 4)
    {
        float point1 = Ground::pointbystar(ground, 5, src, method);
        float point2 = Ground::addbyix(ground, point1, ground->m_group[src/10].m_item[src%10].j[7] * 5.0f, 2.0f); //
        float l = Ground::addln(ground, des, 0, -point2);
        l0 += l;
        ground->m_group[des/10].m_item[des%10].l[0] += l;
    }
	if (count >= 4)
    {
        QSharedPointer<Buff> buff = QSharedPointer<Buff>(new Buff30901242(src, des, method, 1));
        Ground::addBuff(ground, ground->buff[1][des], buff);
    }
}

void Buff3090124::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    ground->m_group[des/10].m_item[des%10].l[0] -= l0;
}

void Buff3090124::update(Ground* ground, QSharedPointer<Buff> buff)
{
    Logger::H().printbuffupdate(ground, src, des, this);
    BuffC::update(ground, buff);
    if (++count <= 4)
    {
        float point1 = Ground::pointbystar(ground, 5, src, method);
        float point2 = Ground::addbyix(ground, point1, ground->m_group[src/10].m_item[src%10].j[7] * 5.0f, 2.0f); //
        float l = Ground::addln(ground, des, 0, -point2);
        l0 += l;
        ground->m_group[des/10].m_item[des%10].l[0] += l;
    }
	if (count >= 4)
    {
        QSharedPointer<Buff> buff = QSharedPointer<Buff>(new Buff30901242(src, des, method, 1));
        Ground::addBuff(ground, ground->buff[1][des], buff);
    }
}

void Buff30901242::enter(Ground* ground)
{
    Logger::H().printbuffenter(ground, src, des, this);
	float point1 = Ground::pointbystar(ground, 20, src, method);
    float point2 = Ground::addbyix(ground, point1, ground->m_group[src/10].m_item[src%10].j[7] * 5.0f, 2.0f);
	float k = Ground::addkn(ground, des, 0, point2);
    k0 += k;
    ground->m_group[des/10].m_item[des%10].k[0] += k;
}

void Buff30901242::exit(Ground* ground)
{
    Logger::H().printbuffexit(ground, src, des, this);
    ground->m_group[des/10].m_item[des%10].k[0] -= k0;
}
