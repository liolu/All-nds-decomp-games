/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 pad0[2];
    u32 pad8_0 : 23;
    u32 dead : 1;
    u32 pad8_24 : 8;
    u32 padC;
    u16 hp;
    u16 maxHp;
} UnitSt;

typedef struct {
    u32 alive : 1;
    u32 pad0_1 : 31;
    u32 pad4;
    u32 pad8_0 : 23;
    u32 job : 4;
    u32 pad8_27 : 5;
    u8 padC[0xe0 - 0xc];
    u32 flags;
    u32 padE4;
    UnitSt *st;
    u8 padEC[0x110 - 0xec];
} Unit;

typedef struct {
    u8 pad0[0x2b0];
    u16 f2b0;
    u8 pad2b2[0x2d0 - 0x2b2];
} JobEnt;

typedef struct {
    u8 pad0[0x28];
    JobEnt *jobs;
} JobTable;

typedef struct {
    u8 pad0[0x10];
    u32 pad10_0 : 18;
    u32 sel : 8;
    u32 pad10_26 : 6;
    u32 pad14;
    u32 pad18_0 : 9;
    u32 mode : 8;
    u32 pad18_17 : 15;
    u32 pad1c[2];
    u32 pad24_0 : 8;
    u32 stop : 1;
    u32 pad24_9 : 23;
    u8 pad28[0x25a - 0x28];
    u16 timer;
} Game;

typedef struct {
    u8 pad0[0xaf4];
    s32 step;
} Clock;

void PutOneDamageHpRecover(Unit *u, s32 heal, s32 a, s32 b);
void PutOneHITmark(Unit *u, s32 mark, s32 a);
void redrawUnitConditionHpKazu(s32 hp);
extern Game *data_ov000_0204d468;
extern Clock *data_ov000_0204d46c;
extern Unit data_ov003_020acb90[];
extern JobTable *data_02038538;

void AutoRecoveryHP(void) {
    s32 i;
    Unit *p;
    s32 heal;
    s32 t;
    s32 n;
    s32 hp2;
    s32 n2;
    s32 hp3;
    s32 n3;
    s32 hp;
    u32 sel;

    p = data_ov003_020acb90;
    t = data_ov000_0204d468->timer;
    if (data_ov000_0204d468->stop) {
        return;
    }
    t -= data_ov000_0204d46c->step;
    if (t > 0) {
        data_ov000_0204d468->timer = t;
        return;
    }
    data_ov000_0204d468->timer = 60;
    for (i = 0; i < 0x42; i++, p++) {
        if (!p->alive || p->st == NULL || p->st->dead) {
            continue;
        }
        heal = 0;
        if (p->flags & 0x100) {
            hp = p->st->hp;
            n  = hp + 5;
            if (n > p->st->maxHp) {
                n = p->st->maxHp;
            }
            p->st->hp = n;
            heal      = n - hp;
        }
        if (p->flags & 0x2000000) {
            hp2 = p->st->hp;
            if (data_02038538->jobs[p->job].f2b0 & 0x80) {
                n2 = hp2 + 10;
            } else {
                n2 = hp2 + 5;
            }
            if (n2 > p->st->maxHp) {
                n2 = p->st->maxHp;
            }
            p->st->hp = n2;
            heal += n2 - hp2;
        }
        if (p->flags & 0x4000000) {
            hp3 = p->st->hp;
            n2  = hp3 + 10;
            if (n2 > p->st->maxHp) {
                n2 = p->st->maxHp;
            }
            p->st->hp = n2;
            heal += n2 - hp3;
        }
        if (heal != 0) {
            PutOneDamageHpRecover(p, heal, 1, 0);
            PutOneHITmark(p, 0x13, 0);
            sel = data_ov000_0204d468->sel;
            if (i == sel && data_ov000_0204d468->mode == 2) {
                redrawUnitConditionHpKazu(data_ov003_020acb90[sel].st->hp);
            }
        }
    }
}
