#include "m2c.h"

M2C_UNK func_01ff9e44();     /* extern */
M2C_UNK func_020c1078();                            /* extern */
M2C_UNK func_020c13a8();                         /* extern */
M2C_UNK func_020c13c0();                /* extern */
extern M2C_UNK data_0211e18c;
extern s32 data_02163f98;

void func_020c1298(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    data_02163f98 = arg3;
    func_020c1078();
    func_01ff9e44(&data_0211e18c, arg3 << 5, 0x20);
    func_020c13a8(arg0 + (arg2 << 5));
    func_020c13c0(arg1, (arg2 & 0x3FF) | (u16) (arg3 << 0xC));
}
