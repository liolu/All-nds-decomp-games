/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();      /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020ac720();            /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov055_02225970();               /* extern */
s32 func_ov055_02225a8c();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov055_0222ca88;

void func_ov055_0222588c(void *arg0, s32 arg1) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if ((M2C_FIELD(arg0, u8 *, 0x5C) != 0) && (func_ov055_02225a8c(arg0) != 0)) {
        if (arg1 != 0) {
            if (func_020a74d8(arg0 + 0x3C) != 0) {
                func_020b400c(sp14, arg0 + 0x3C);
                func_020ac8d8(arg0 + 0x44, sp14, func_ov055_02225970(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x58)), 0x60D40000);
                func_020a2660(sp14);
            } else {
                func_020b400c(spC, &data_021ec67c);
                func_020ac8d8(arg0 + 0x44, spC, func_ov055_02225970(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x58)), 0x60D40000);
                func_020a2660(spC);
            }
        } else {
            func_020ac720(arg0 + 0x44, func_ov055_02225970(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x58)), 0x60100000);
        }
        func_02002008(sp8, 3);
        func_020a1694(arg0 + 0x4C, func_ov055_02225970(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x58)), sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222ca88));
        func_020a7770(arg0 + 0x44, arg0 + 0x4C, sp0);
        func_02002a58(sp0);
    }
}
