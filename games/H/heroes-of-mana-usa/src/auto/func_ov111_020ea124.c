#include "m2c.h"

M2C_UNK func_ov111_020ea0a4(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_ov111_020ea3c8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, s32, s32, s32); /* extern */

void func_ov111_020ea124(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp18[20];

    func_ov111_020ea0a4(sp18, 3);
    func_ov111_020ea3c8(4, arg0, arg1, arg2, arg3, arg4, sp18, 0, 0, arg5);
}
