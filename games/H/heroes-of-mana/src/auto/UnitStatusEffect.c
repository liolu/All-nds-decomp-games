/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 r0 : 11;
    u32 kind : 8;
    u32 r19 : 13;
    u32 unk_04;
    u32 r8_0 : 23;
    u32 b23 : 1;
    u32 r8_24 : 8;
    u8 unk_0c[0x10 - 0xc];
    u16 hp;
    u16 maxhp;
    u8 unk_14[0x2c - 0x14];
    u16 timer;
} Unit;

typedef struct {
    u32 r0 : 2;
    u32 b1 : 1;
    u32 r3 : 29;
    u32 unk_04;
    u32 r8_0 : 29;
    u32 b29 : 1;
    u32 r8_30 : 2;
    u8 unk_0c[0x2c - 0xc];
    u16 h0 : 1;
    u16 b1h : 1;
    u16 h2 : 14;
    u8 unk_2e[0xe8 - 0x2e];
    Unit *unit;
} Obj;

typedef struct {
    u32 e0 : 9;
    u32 e9 : 3;
    u32 rate : 5;
    u32 e17 : 15;
} Eff;

typedef struct {
    u8 unk_00[8];
    Eff e[1];
} EffTbl;

typedef struct {
    u32 cnt : 14;
    u32 r14 : 18;
} Cnt;

typedef struct {
    u8 unk_00[0x10];
    Cnt c;
} CntWork;

typedef struct {
    u8 unk_00[0x10];
    EffTbl *eff;
    u8 unk_14[0x30 - 0x14];
    CntWork *cw;
} Gl;

typedef struct {
    u8 unk_00[0x10];
    u32 r0 : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 r30 : 2;
    u8 unk_14[0x24 - 0x14];
    u32 s0 : 8;
    u32 b8 : 1;
    u32 s9 : 23;
} Ctx;

typedef struct {
    u8 unk_00[0xaf4];
    s32 dec;
} Time;

extern Gl *data_0203673c;
extern Ctx *data_ov000_02051548;
extern Time *data_ov000_0205154c;
void OneAooGetDamage(Obj *obj, s32 a);
void PutOneDamageHpRecover(Obj *obj, s32 dmg, s32 a, s32 b);
void Obj2DeadStatus(Obj *obj, s32 a);
void Status2Normal(Obj *obj);

void UnitStatusEffect(Obj *obj) {
    s32 hp;
    int r;
    Eff *e;
    int t;
    s32 dmg;
    int per;
    Unit *unit;
    int rate;

    unit = obj->unit;
    e    = &data_0203673c->eff->e[unit->kind];
    if (e->e0 == 0 || obj->unit->b23) {
        return;
    }

    if (data_ov000_02051548->b8) {
        return;
    }
    t = r = obj->unit->timer;
    r -= data_ov000_0205154c->dec;
    rate = e->rate;
    if (rate != 0) {
        per = rate * 60;
        if (r / per != t / per || r <= 0) {
            if (!(data_ov000_02051548->b29 && data_ov000_02051548->b28)) {
                hp  = obj->unit->hp;
                dmg = (obj->unit->maxhp * rate) / 100u;
                hp -= dmg;
                if (hp < 0) {
                    hp = 0;
                }
                obj->unit->hp = hp;
                OneAooGetDamage(obj, 1);
                PutOneDamageHpRecover(obj, dmg, 0, 0);
                if (obj->b1h && obj->b29) {
                    data_0203673c->cw->c.cnt += dmg;
                    if (data_0203673c->cw->c.cnt > 0x270f) {
                        data_0203673c->cw->c.cnt = 0x270f;
                    }
                }
                if (obj->unit->hp == 0) {
                    Obj2DeadStatus(obj, -1);
                }
            }
        }
    }
    if (r <= 0) {
        Status2Normal(obj);
    }
    obj->unit->timer = r;
}
