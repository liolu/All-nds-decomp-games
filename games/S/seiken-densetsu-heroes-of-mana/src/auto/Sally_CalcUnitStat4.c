/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 unk_1 : 1;
    u32 idx : 9;
    u32 rest : 21;
    u8 unk_04[8];
    u8 ids[3];
    u8 unk_0F[0x34 - 0xF];
} Ent34;

typedef struct {
    u8 unk_00[8];
    u16 ref;
    u8 unk_0A[0x20 - 0xA];
} Ent20;

typedef struct {
    u32 unk_0 : 3;
    u32 kind : 4;
    u32 base : 4;
    u32 rest : 21;
    u8 unk_04[0x14 - 4];
} Ent14;

typedef struct {
    u32 slot : 3;
    u32 rest : 29;
    u32 unk_04;
} Ent08;

typedef struct {
    u8 hdr[8];
    Ent20 e[1];
} Tbl20;

typedef struct {
    u8 hdr[8];
    Ent08 e[1];
} Tbl08;

typedef struct {
    u8 unk_00[4];
    s32 tbl4;
    u8 *tbl8;
    Tbl08 *tblC;
    u8 unk_10[0x24 - 0x10];
    Ent34 *tbl24;
} Global;

s32 Sally_GetItemStatBonus(s32 id, s32 a, s32 b);
extern Global *data_02038538;

s32 Sally_CalcUnitStat4(s32 id, s32 extra) {
    s32 sum;
    s32 i;
    Ent34 *e;
    u16 ref;

    if (id == 0xFFFF) {
        return 0;
    }
    e = &data_02038538->tbl24[id];
    if (e->flag == 0) {
        return 0;
    }
    ref = ((Ent20 *) (data_02038538->tbl4 + 8 + (e->idx << 5)))->ref;
    if (ref == 0) {
        return 0;
    }
    sum = ((Ent14 *) (data_02038538->tbl8 + 8))[ref].base;
    if (((Ent14 *) (data_02038538->tbl8 + 8))[ref].kind == 5) {
        sum++;
    }
    for (i = 0; i < 3; i++) {
        if (extra != 0 && i == data_02038538->tblC->e[extra].slot - 1) {
            sum += Sally_GetItemStatBonus(extra, 4, 0);
        } else {
            sum += Sally_GetItemStatBonus(e->ids[i], 4, 0);
        }
    }
    return sum;
}
