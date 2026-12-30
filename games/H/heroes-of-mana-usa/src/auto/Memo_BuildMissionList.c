/* compiler: 2.0/sp1p5 */
/* near start: 107 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct Oam {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 b3 : 1;
    u16 b4 : 1;
    u16 id : 8;
    u16 rest : 3;
} Oam;
typedef struct Item {
    u32 a : 1;
    u32 b : 1;
    u32 pad : 30;
    u8 mid[12];
    u32 pad2 : 22;
    u32 id : 8;
    u32 nf : 1;
    u32 top : 1;
} Item;
typedef struct Sys {
    u8 p[0x2c];
    Item *list;
} Sys;
typedef struct Dst {
    u8 p[4];
    u8 *buf;
} Dst;

extern Oam data_ov117_020f0fa4[];
extern u8 data_ov117_020f10b0[];
typedef struct {
    s16 a;
    s16 b;
} Pr;
extern Pr data_ov117_020f10c0;
typedef struct {
    u8 pad[0xf6];
    s16 x;
    u8 pad2[4];
    s16 y;
    s16 z;
} Bg;
extern Bg data_ov117_020f0fc0;
extern Dst data_ov117_020f0ec0;
extern Sys *data_0203673c;

void Memo_ResetScrollState(void *);
void MIi_CpuCopy16(void *, void *, s32);
void Memo_ComputeMissionRanks(s32, s32);

void Memo_BuildMissionList(void) {
    /* DECL-BEGIN */
    s32 i;
    s32 j;
    s32 k;
    s32 cnt;
    Item *it;
    Item *it2;
    Item *it3;
    u8 *clr;
    u8 *dst;
    /* DECL-END */

    for (i = 0; i < 0x80; i++) {
        data_ov117_020f0fa4[i].b0 = 0;
        data_ov117_020f0fa4[i].b1 = 0;
        data_ov117_020f0fa4[i].b2 = 0;
        data_ov117_020f0fa4[i].b3 = 0;
        data_ov117_020f0fa4[i].b4 = 0;
    }
    clr = (u8 *) data_ov117_020f0fa4;
    for (i = 0; i < 12; i++) {
        *(clr + 0x100) = 0xff;
        clr++;
    }
    Memo_ResetScrollState(data_ov117_020f10b0);
    data_ov117_020f10c0.a = 0x38;
    data_ov117_020f0fc0.x = 0x60;
    data_ov117_020f10c0.b = 6;
    data_ov117_020f0fc0.y = 2;
    data_ov117_020f0fc0.z = -24;
    i                     = 0;
    cnt                   = i;
    for (; i < 0x32; i++) {
        it = &data_0203673c->list[i];
        if (it->a != 0 && it->nf == 0) {
            dst                         = data_ov117_020f0ec0.buf;
            data_ov117_020f0fa4[cnt].b1 = 1;
            data_ov117_020f0fa4[cnt].b0 = it->b;
            data_ov117_020f0fa4[cnt].id = it->id;
            MIi_CpuCopy16(it, dst + cnt * 0x14, 0x14);
            Memo_ComputeMissionRanks(cnt, it->id);
            cnt++;
        }
    }
    for (i = 0x64; i < 0x80; i++) {
        it2 = &data_0203673c->list[i];
        if (it2->a != 0 && it2->nf == 0) {
            dst                         = data_ov117_020f0ec0.buf;
            data_ov117_020f0fa4[cnt].b1 = 1;
            data_ov117_020f0fa4[cnt].b0 = it2->b;
            data_ov117_020f0fa4[cnt].id = it2->id;
            MIi_CpuCopy16(it2, dst + cnt * 0x14, 0x14);
            Memo_ComputeMissionRanks(cnt, it2->id);
            cnt++;
        }
    }
    for (i = 0x32; i < 0x64; i++) {
        it3 = &data_0203673c->list[i];
        if (it3->a != 0 && it3->nf == 0) {
            dst                         = data_ov117_020f0ec0.buf;
            data_ov117_020f0fa4[cnt].b1 = 1;
            data_ov117_020f0fa4[cnt].b0 = it3->b;
            data_ov117_020f0fa4[cnt].id = it3->id;
            MIi_CpuCopy16(it3, dst + cnt * 0x14, 0x14);
            Memo_ComputeMissionRanks(cnt, it3->id);
            cnt++;
        }
    }
    *((u8 *) &data_ov117_020f0ec0 + 0x1f0)     = cnt;
    *(s16 *) ((u8 *) &data_ov117_020f0ec0 + 8) = -1;
}
