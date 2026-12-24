/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222e568;
extern M2C_UNK data_ov098_0222e570;
extern M2C_UNK data_ov098_0222e578;

void func_ov098_02224e04(s32 arg0) {
    s32 sp20[1];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(sp18, arg0 + 0x1C);
        func_02001970(sp14, 0x1000);
        if (func_020a15a0(sp20, sp14) != 0) {
            func_020a6b2c(spC, &data_021ec67c);
            func_02001970(sp8, 0x1000);
            temp_r4 = func_020aa5f0(arg0 + 0x48, spC, sp8);
            func_020a6bcc(spC);
            if (temp_r4 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e578));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov098_0222e570));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov098_0222e568));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
