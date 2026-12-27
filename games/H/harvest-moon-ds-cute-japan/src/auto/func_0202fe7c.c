/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020173fc();  /* extern */
M2C_UNK func_0202be18();    /* extern */

void func_0202fe7c(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    func_020173fc(arg3, arg5, arg4, M2C_FIELD(arg0, s32 *, 0x3214), 0);
    M2C_FIELD(arg3, s32 *, 4)   = (s32) (arg1 << 8);
    M2C_FIELD(arg3, s32 *, 8)   = (s32) (arg2 << 8);
    M2C_FIELD(arg3, s8 *, 0x10) = 3;
    func_0202be18(arg0 + 0x3220, arg3, arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x3214) = (s32) (M2C_FIELD(arg0, s32 *, 0x3214) + 1);
}
