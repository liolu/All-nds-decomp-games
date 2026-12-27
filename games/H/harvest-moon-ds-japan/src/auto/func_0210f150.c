/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f35e4();                /* extern */
M2C_UNK func_020f3604();                /* extern */
M2C_UNK func_020f3664();                /* extern */
M2C_UNK func_020f3bf4();                /* extern */
M2C_UNK func_020f3c2c();                /* extern */

void func_0210f150(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020f3604(M2C_FIELD(arg0, s32 *, 8), 1);
    func_020f3664(M2C_FIELD(arg0, s32 *, 8), 2);
    func_020f3c2c(M2C_FIELD(arg0, s32 *, 8), arg1);
    func_020f3bf4(M2C_FIELD(arg0, s32 *, 8), arg2);
    func_020f35e4(M2C_FIELD(arg0, s32 *, 8), 0x1400);
    M2C_FIELD(arg0, s8 *, 0xC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xD)  = 0;
    M2C_FIELD(arg0, s8 *, 0xE)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10) = -1;
    M2C_FIELD(arg0, s8 *, 0xF)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11) = -1;
}
