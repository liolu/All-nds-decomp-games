/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f75e4();                /* extern */
M2C_UNK func_020f7600();                /* extern */
M2C_UNK func_020f7654();                /* extern */
M2C_UNK func_020f7be4();                /* extern */
M2C_UNK func_020f7c1c();                /* extern */

void func_0211418c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020f7600(M2C_FIELD(arg0, s32 *, 8), 1);
    func_020f7654(M2C_FIELD(arg0, s32 *, 8), 2);
    func_020f7c1c(M2C_FIELD(arg0, s32 *, 8), arg1);
    func_020f7be4(M2C_FIELD(arg0, s32 *, 8), arg2);
    func_020f75e4(M2C_FIELD(arg0, s32 *, 8), 0x1400);
    M2C_FIELD(arg0, s8 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = -1;
    M2C_FIELD(arg0, s8 *, 0xF)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = -1;
}
