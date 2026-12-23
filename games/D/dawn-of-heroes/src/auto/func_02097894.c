/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
s32 func_020054bc();                  /* extern */
s32 func_0201e5b8();                   /* extern */
M2C_UNK func_020588f4();                         /* extern */
M2C_UNK func_02092e1c();               /* extern */
M2C_UNK func_02097908();                         /* extern */
extern s32 data_020a78a4;
extern M2C_UNK data_020c3ca8;

s32 func_02097894(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020054bc(0x280, &data_020c3ca8);
    temp_r0   = func_0201e5b8(arg0, temp_r0_2, 0x280);
    if (temp_r0 != 1) {
        func_02097908(arg0);
        func_020588f4(data_020a78a4 + 0x16C);
    } else {
        func_02092e1c(temp_r0_2, arg0 + 0x10, 0x40);
        func_02092e1c(temp_r0_2 + 0x40, arg0 + 0x50, 0xC0);
        func_02092e1c(temp_r0_2 + 0x100, arg0 + 0x50, 0x180);
    }
    func_02001b70(temp_r0_2);
    return temp_r0;
}
