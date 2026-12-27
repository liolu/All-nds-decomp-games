#include "m2c.h"

M2C_UNK func_02001f5c();                      /* extern */
M2C_UNK func_020031a8();             /* extern */
M2C_UNK func_02003390();             /* extern */
M2C_UNK func_020049d0(); /* extern */

void func_0200330c(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                   s32 arg9) {
    func_020049d0(arg3, arg4, arg5, arg6, *M2C_FIELD(arg2, s32 **, 0xC), arg7, arg8, arg9);
    M2C_FIELD(arg0, s32 *, 0x38)   = arg3;
    M2C_FIELD(arg0, void **, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg3;
    func_020031a8(arg0 + 0x3C, 1);
    func_02001f5c(arg0);
    func_02003390(arg0, arg1);
}
