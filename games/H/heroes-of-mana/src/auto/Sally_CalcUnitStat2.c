/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 b1 : 1;
    u32 idx : 9;
    u32 rest : 21;
    u8 pad4[8];
    u8 ids[3];
    u8 pad[0x34 - 0xF];
} E34;

typedef struct {
    u8 pad[0x10];
    u16 id;
    u8 pad2[0x0E];
} E20;

typedef struct {
    u8 pad[0xC];
    u32 lo : 23;
    u32 base : 9;
    u8 pad2[4];
} E14;

typedef struct {
    u32 n : 3;
    u32 rest : 29;
    u32 w1;
} E8;

typedef struct {
    u32 hdr[2];
    E8 arr[1];
} T8;

typedef struct {
    u8 pad0[4];
    E20 *e20;
    E14 *e14;
    T8 *e8;
    u8 pad10[0x14];
    E34 *e34;
} G;

extern G *data_0203673c;
s32 Sally_GetItemStatBonus(s32, u32, u32);

s32 Sally_CalcUnitStat2(s32 arg0, u8 arg1) {
    s32 sum;
    s32 i;
    u16 id;
    E34 *e;

    if (arg0 == 0xFFFF) {
        return 0;
    }
    if (data_0203673c->e34[arg0].flag == 0) {
        return 0;
    }
    id = data_0203673c->e20[data_0203673c->e34[arg0].idx].id;
    e  = &data_0203673c->e34[arg0];
    if (id == 0) {
        return 0;
    }
    sum = data_0203673c->e14[id].base;
    for (i = 0; i < 3; i++) {
        if (arg1 != 0 && i == data_0203673c->e8->arr[arg1].n - 1) {
            sum += Sally_GetItemStatBonus(arg1, 2, 2);
        } else {
            sum += Sally_GetItemStatBonus(e->ids[i], 2, 2);
        }
    }
    return sum;
}
