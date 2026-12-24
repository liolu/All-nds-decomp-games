/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020a7770(); /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020aa640();           /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b2308();                             /* extern */
M2C_UNK func_020b25ac();              /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov000_02209264();                 /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_0221604c;
extern M2C_UNK data_ov000_02216484;
extern M2C_UNK data_ov000_02216a1c;
extern M2C_UNK data_ov000_02216a44;
extern M2C_UNK data_ov000_02216a6c;
extern M2C_UNK data_ov000_0221c3f8;

void func_ov000_02209464(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if (func_020aa570(arg0 + 0x20) != 0) {
        func_020a6b2c(sp2C, &data_021ec67c);
        func_02001970(sp28, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x20, sp2C, sp28);
        func_020a6bcc(sp2C);
        if (temp_r5 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216a1c));
            return;
        }
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_02216484));
        func_020a7770(&data_021ec67c, arg0 + 0x20, sp20);
        func_02002a58(sp20);
        goto block_4;
    }
block_4:
    if ((func_020b2308(M2C_FIELD(arg0, s32 *, 0x1C)) == 1) && (func_ov000_02209264(&data_ov000_0221c3f8) == 0)) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov000_02216a44));
        func_020aa640(sp40, arg0 + 0x40);
        func_02001970(sp1C, 0x7000);
        func_020a7674(&data_021ec67c, sp40, sp1C, sp14);
        func_02002a58(sp14);
    } else if ((func_020b2308(M2C_FIELD(arg0, s32 *, 0x1C)) == 1) && (func_ov000_02209264(&data_ov000_0221c3f8) != 0)) {
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov000_0221604c));
        func_020b61e8(&data_021ebfe2, 0x3C, spC);
        func_02002a58(spC);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216a6c));
    func_02002008(sp8, 0x3C);
    func_020b25ac(sp34, M2C_FIELD(arg0, s32 *, 0x1C));
    func_020a7650(&data_021ec67c, sp34, sp8, sp0);
    func_02002a58(sp0);
}
