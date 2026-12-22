#include "m2c.h"

M2C_UNK func_01ff9e44();     /* extern */
M2C_UNK func_020c1078();                            /* extern */
M2C_UNK func_020c13c0();                /* extern */
M2C_UNK func_020c15ec();                         /* extern */
M2C_UNK func_020c1768();                         /* extern */
extern M2C_UNK data_0211e18c;
extern s32 data_02163f98;

void func_020c12f8(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    data_02163f98 = arg3;
    func_020c1078();
    func_01ff9e44(&data_0211e18c, arg3 << 5, 0x20);
    temp_r4 = arg0 + (arg2 << 5);
    func_020c15ec(temp_r4);
    func_020c1768(temp_r4);
    func_020c13c0(arg1, (arg2 & 0x3FF) | (u16) (arg3 << 0xC));
}
