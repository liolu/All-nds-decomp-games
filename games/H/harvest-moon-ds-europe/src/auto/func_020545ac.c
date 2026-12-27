#include "m2c.h"

M2C_UNK func_02004bc4(void *, u8);                  /* extern */
M2C_UNK func_02018e24(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02026380(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_020545ac(M2C_UNK arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4, s16 arg5, s8 arg6, u8 arg7) {
    func_02026380(arg0, 0x33, arg2, 0x20);
    func_02018e24(arg1, arg0, arg3);
    M2C_FIELD(arg1, s32 *, 4)   = (s32) (arg4 << 8);
    M2C_FIELD(arg1, s32 *, 8)   = (s32) (arg5 << 8);
    M2C_FIELD(arg1, s8 *, 0x10) = arg6;
    func_02004bc4(arg1 + 4, arg7);
}
