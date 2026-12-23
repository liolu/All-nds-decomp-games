/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001b70();                         /* extern */
s32 func_020054bc();                  /* extern */
s32 func_0201e510();                   /* extern */
M2C_UNK func_02092e1c();               /* extern */
extern M2C_UNK data_020c3ca8;

s32 func_0209783c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020054bc(0x280, &data_020c3ca8);
    func_02092e1c(arg0 + 0x10, temp_r0, 0x40);
    func_02092e1c(arg0 + 0x50, temp_r0 + 0x40, 0xC0);
    func_02092e1c(arg0 + 0x50, temp_r0 + 0x100, 0x180);
    temp_r4 = func_0201e510(arg0, temp_r0, 0x280);
    func_02001b70(temp_r0);
    return temp_r4;
}
