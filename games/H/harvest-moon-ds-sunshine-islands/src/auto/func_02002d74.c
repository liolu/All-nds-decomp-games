#include "m2c.h"

M2C_UNK func_020019c0();                      /* extern */
M2C_UNK func_02002c10();             /* extern */
M2C_UNK func_02002df8();             /* extern */
M2C_UNK func_02004474(); /* extern */

void func_02002d74(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8,
                   s32 arg9) {
    func_02004474(arg3, arg4, arg5, arg6, *M2C_FIELD(arg2, s32 **, 0xC), arg7, arg8, arg9);
    M2C_FIELD(arg0, s32 *, 0x38)   = arg3;
    M2C_FIELD(arg0, void **, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg3;
    func_02002c10(arg0 + 0x3C, 1);
    func_020019c0(arg0);
    func_02002df8(arg0, arg1);
}
