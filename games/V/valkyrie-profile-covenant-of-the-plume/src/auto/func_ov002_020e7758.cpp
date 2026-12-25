/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32 x);
};

struct Ent {
    u8 unk_00[0x14];
    u8 unk_14;
    u8 unk_15[0x1C - 0x15];
    u16 unk_1C;
    u8 unk_1E[0x24 - 0x1E];
    Obj *unk_24;
};

struct Self {
    u8 unk_00[0x2E];
    u16 unk_2E;
    u8 unk_30[0x17C - 0x30];
    void *unk_17C;
    Ent *unk_180;
    Ent *unk_184;
    Ent *unk_188;
    Ent *unk_18C;
    u8 unk_190[0x194 - 0x190];
    Ent *unk_194[2];
    u8 unk_19C[0xA59 - 0x19C];
    u8 unk_A59;
};

extern "C" {
void func_ov002_020e031c(void *p, s32 v);

void func_ov002_020e7758(Self *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 r4;
    s32 i;

    r4 = arg1 != 1;
    if (arg3 == 1) {
        func_ov002_020e031c(arg0->unk_17C, arg1);
        if (arg0->unk_2E < 2) {
            arg0->unk_184->unk_1C = 1;
        } else {
            arg0->unk_184->unk_1C = r4;
        }
    }
    if (arg2 == 1) {
        arg0->unk_188->unk_1C = r4;
        func_ov002_020e031c(arg0->unk_180, arg1);
    }
    arg0->unk_194[0]->unk_24->v(arg3 == 1 ? 0x1C : 0x22);
    if (arg0->unk_A59 == 0) {
        r4 = 1;
    }
    for (i = 0; i < 2; i++) {
        arg0->unk_194[i]->unk_1C = r4;
        arg0->unk_194[i]->unk_14 &= ~1;
    }
}
}
