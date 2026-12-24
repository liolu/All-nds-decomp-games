/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020b44f8(); /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();        /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov108_0222625c(s32 arg0) {
    s32 sp4[2];

    if ((func_020b7774(0, 0x65) >= 0x32) && (func_ov108_02225e38(arg0 + 0x1C) != 0)) {
        func_ov108_02225e44(sp4, arg0 + 0x1C);
        func_020b44f8(&data_021ebfe8, sp4, 0xF, 0x46, 0x320);
        func_02016c68(sp4);
    }
}
