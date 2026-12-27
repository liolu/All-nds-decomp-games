/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f1d18();                /* extern */
M2C_UNK func_020f1d34();                /* extern */
M2C_UNK func_020f1d88();                /* extern */
M2C_UNK func_020f2318();                /* extern */
M2C_UNK func_020f2350();                /* extern */

void func_0210d66c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020f1d34(M2C_FIELD(arg0, s32 *, 8), 1);
    func_020f1d88(M2C_FIELD(arg0, s32 *, 8), 2);
    func_020f2350(M2C_FIELD(arg0, s32 *, 8), arg1);
    func_020f2318(M2C_FIELD(arg0, s32 *, 8), arg2);
    func_020f1d18(M2C_FIELD(arg0, s32 *, 8), 0x1400);
    M2C_FIELD(arg0, s8 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = -1;
    M2C_FIELD(arg0, s8 *, 0xF)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = -1;
}
