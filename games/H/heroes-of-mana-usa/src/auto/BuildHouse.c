/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 state : 4;
    u32 pad : 9;
    u32 kind : 4;
    u32 rest : 15;
    s16 a;
    s16 b;
} HouseEnt;

typedef struct {
    u32 f0;
    u32 team : 2;
    u32 rest4 : 30;
    u8 pad8[0x208];
    struct {
        u32 money : 14;
        u32 rest : 18;
    } m;
    u8 pad214[8];
    HouseEnt ent[9];
} Kuni;

typedef struct {
    u32 f0[4];
    u32 lo10 : 28;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 hi10 : 2;
    u32 lo14 : 8;
    u32 team : 4;
    u32 hi14 : 20;
    u8 pad18[0x1E0];
    s32 f1f8;
} GameSt;

s32 GetHouseBuildCost(Kuni *k, s32 n);
s32 GetHouseBuildSpeed(Kuni *k, s32 n);
void RedrawGaiaStoneKazu(s32 team);
void SetKUNI_paras(void *p, s32 n);
extern GameSt *data_ov000_02051548;

s32 BuildHouse(Kuni *k, s32 n) {
    HouseEnt *e;

    if (n >= 0x10) {
        return 0;
    }
    k->m.money = k->m.money - GetHouseBuildCost(k, n);
    if (k->team == data_ov000_02051548->team && data_ov000_02051548->f1f8 != 0) {
        RedrawGaiaStoneKazu(k->team);
    }
    if (n >= 8) {
        k->ent[8].kind  = n - 8;
        k->ent[8].state = 1;
        k->ent[8].a     = 0;
        k->ent[8].b     = GetHouseBuildSpeed(k, n);
        if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
            SetKUNI_paras(&k->ent[8], 8);
        }
    } else {
        e           = k->ent;
        e[n].state  = 1;
        k->ent[n].a = 0;
        e += n;
        k->ent[n].b = GetHouseBuildSpeed(k, n);
        if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
            SetKUNI_paras(e, 8);
        }
    }
    if (data_ov000_02051548->b29 && !data_ov000_02051548->b28) {
        SetKUNI_paras(&k->m, 0xC);
    }
    return 1;
}
