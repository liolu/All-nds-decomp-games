/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vt {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32 x);
};

struct Holder {
    u8 unk_00[0x14];
    u8 unk_14;
    u8 unk_15[0x1C - 0x15];
    u16 unk_1C;
    u8 unk_1E[0x24 - 0x1E];
    Vt *unk_24;
};

struct Self {
    u8 unk_000[0x28];
    Holder *arr28[4];
    Holder *arr38[4];
    Holder *arr48[4];
    u8 unk_58[0x258 - 0x58];
    u8 b258[4];
    u8 b25c[4];
    s8 b260[4];
};

extern "C" {
extern u8 data_ov002_020f1fe4[];
extern u8 data_ov002_020f1fe8[];
extern u8 data_ov002_020f1fec[];

void func_ov002_020e8030(Self *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r4;

    if (arg0->arr28[arg1] == 0) {
        return;
    }
    if ((u32) arg2 > 9) {
        return;
    }
    r4 = arg2 == 0;
    {
        u8 *p    = (u8 *) arg0 + arg1;
        p[0x258] = (u8) arg2;
    }
    if (arg3 != 1) {
        return;
    }
    arg0->arr38[arg1]->unk_24->v(data_ov002_020f1fe4[r4] + arg0->b260[arg1]);
    arg0->arr48[arg1]->unk_24->v(data_ov002_020f1fe8[r4] + arg0->b25c[arg1]);
    arg0->arr28[arg1]->unk_24->v(data_ov002_020f1fec[r4] + arg0->b258[arg1]);
    arg0->arr28[arg1]->unk_14 = arg0->arr28[arg1]->unk_14 | 1;
    arg0->arr28[arg1]->unk_1C = 0;
}
}
