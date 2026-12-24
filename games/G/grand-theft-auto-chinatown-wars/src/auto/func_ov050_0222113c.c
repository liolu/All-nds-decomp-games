/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
extern M2C_UNK data_ov050_0222a154;

void func_ov050_0222113c(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a72ac(arg0 + 0x4C, 0);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a72ac(arg0 + 0x54, 0);
    }
    if (func_020a74d8(arg0 + 0x5C) != 0) {
        func_020a72ac(arg0 + 0x5C, 0);
    }
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a3818(sp0, &data_ov050_0222a154);
        func_020a6d30(arg0 + 0x44, sp0, 0, 0);
        func_020a72ac(arg0 + 0x44, 0);
    }
}
