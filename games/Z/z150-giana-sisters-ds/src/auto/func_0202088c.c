/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201fc58();                      /* extern */
M2C_UNK func_0202078c();                    /* extern */
M2C_UNK func_020208d8();                 /* extern */
M2C_UNK func_02022290(); /* extern */

void func_0202088c(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    func_02022290(arg3, arg4, arg5, arg6, *M2C_FIELD(arg2, s32 **, 0xC), arg7, arg8, arg9);
    M2C_FIELD(arg0, void **, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg3;
    func_0202078c(arg0 + 0x3C, 1);
    func_0201fc58(arg0);
    func_020208d8(arg0, arg1);
}
