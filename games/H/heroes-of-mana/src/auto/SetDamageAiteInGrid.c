/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 unk_0 : 10;
    u32 kind : 4;
    u32 unk_14 : 18;
} SubA;

typedef struct {
    u32 unk_0[2];
    u32 pad8_0 : 23;
    u32 dead : 1;
    u32 pad8_24 : 8;
} SubB;

typedef struct {
    u32 alive : 1;
    u32 pad0_1 : 25;
    u32 type : 3;
    u32 pad0_29 : 3;
    u32 unk_4;
    u32 pad8_0 : 29;
    u32 fly : 1;
    u32 pad8_30 : 2;
    u8 unk_c[0x22 - 0xc];
    u16 group;
    u16 groups[4];
    u8 unk_2c[0x40 - 0x2c];
    s32 x;
    s32 z;
    s32 y;
    s32 height;
    u8 unk_50[0xe8 - 0x50];
    SubB *subB;
    SubA *subA;
    u8 unk_f0[0x110 - 0xf0];
} Unit;

typedef struct {
    u8 unk_0[8];
    u32 pad8_0 : 23;
    u32 range : 4;
    u32 pad8_27 : 5;
    u8 unk_c[8];
} AtkInfo;

typedef struct {
    u8 unk_0[8];
    AtkInfo *atk;
} AtkTable;

typedef struct {
    s32 src;
    s16 dst;
    u16 atk;
    s32 unk_c;
} DmgPut;

s32 GetTaisouFlag(Unit *u, s32 atk);
s32 CheckAttackTarget(Unit *u, s32 taisou, s32 flag);
void SetDamagePutWithID(DmgPut *put, s32 dmg);
extern Unit data_ov003_020b0cf0[];
extern AtkTable *data_0203673c;

static inline s32 Abs(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

void SetDamageAiteInGrid(s32 idx, int atk, int x, int z, int y, s32 dmg) {
    s32 group;

    Unit *p;
    u32 taisou;
    int i;
    int d;
    s32 flag;
    s32 ty;
    s32 range;
    int k;
    int h;
    Unit *u;
    DmgPut put;
    s32 t;

    u    = &data_ov003_020b0cf0[idx];
    p    = data_ov003_020b0cf0;
    flag = 0;
    if (!u->alive) {
        return;
    }
    taisou = GetTaisouFlag(u, atk);
    if (p->subA != NULL && p->subA->kind == 7) {
        flag = 1;
    }
    ty      = y;
    put.src = idx;
    put.atk = atk;
    range   = ((s32) (data_0203673c->atk[atk].range << 14) / 2) + 0x1000;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->alive && p->subB != NULL && !p->subB->dead && CheckAttackTarget(p, taisou, flag) == 1) {
            if (Abs(p->x - x) >= 0x1555) {
                continue;
            }
            t = p->y;
            t -= ty;
            if (t < 0) {
                t = -t;
            }
            if (t >= 0x1555) {
                continue;
            }
            h = p->z;
            if (p->fly) {
                h += p->height;
            } else if (p->type == 1) {
                h += 0x2000;
            }
            d = h - z;
            if (d < 0) {
                d = -d;
            }
            if (d >= range) {
                continue;
            }
            for (k = 0; k < 4; k++) {
                group = p->groups[k];
                if (group == u->group) {
                    break;
                }
            }
            if (k == 4) {
                put.dst = i;
                SetDamagePutWithID(&put, dmg);
            }
        }
    }
}
