/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a75f0();              /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov055_02224f7c();                   /* extern */
s32 func_ov055_02225444();                          /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov055_0222cb38;

void func_ov055_02225028(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov055_02225444() != 0) {
        func_02002008(sp8, 0xA);
        func_020a6cf8(spC, arg0 + 0x1C);
        if (func_020be358(&data_021ebfe9, spC, sp8, 0) == 0) {
            func_ov055_02224f7c(arg0);
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov055_0222cb38));
        func_020a75f0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
