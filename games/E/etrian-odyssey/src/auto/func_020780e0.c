#include "m2c.h"

M2C_UNK func_020665ec(M2C_UNK *, void *);           /* extern */
M2C_UNK func_02077d94(void *, M2C_UNK *, s32, s32, s32, s32, s32); /* extern */

void func_020780e0(void *arg0, s32 arg1) {
    u8 spC[60];

    func_02077d94(arg0, spC, M2C_FIELD(arg0, s32 *, 0x29B4), M2C_FIELD(arg0, s32 *, 0x29B8),
                  (s32) M2C_FIELD(arg0, s16 *, 0x29BC), M2C_FIELD(arg0, s32 *, 0x29B0), arg1);
    func_020665ec(spC, arg0 + 0x2A2C);
}
