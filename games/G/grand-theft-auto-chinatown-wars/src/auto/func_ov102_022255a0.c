/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020be358(); /* extern */
s32 func_ov102_02224c20();                       /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov102_022255a0(s32 arg0) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    if (func_ov102_02224c20(arg0 + 0x5C) != 0) {
        func_02002008(sp4, 3);
        func_020a6cf8(sp14, arg0 + 0x78);
        if (func_020be358(&data_021ebfe9, sp14, sp4, 0) != 0) {
            return 1;
        }
    }
    if ((func_020a74d8(arg0 + 0x3C8) != 0) && (func_020a6f30(arg0 + 0x3C8) != 0)) {
        func_02002008(sp0, 3);
        func_020a6cf8(sp8, arg0 + 0x3C8);
        if (func_020be358(&data_021ebfe9, sp8, sp0, 0) != 0) {
            return 1;
        }
    }
    return 0;
}
