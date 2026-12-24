/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020c6184(M2C_UNK, void **, void *, s32); /* extern */

void func_020bc8e4(M2C_UNK arg0, void **arg1, void *arg2, s8 *arg3, s32 *arg4) {
    s32 temp_r3;

    M2C_FIELD(arg2, s16 *, 0xA0) = 0x11;
    *arg3                        = 0;
    *arg4                        = 1;
    temp_r3                      = M2C_FIELD(*arg1, u8 *, 0x24) & 4;
    if (temp_r3 != 0) {
        return;
    }
    func_020c6184(arg0, arg1, arg2, temp_r3);
    M2C_FIELD(arg2, u16 *, 0xCC) = (u16) (M2C_FIELD(arg2, u16 *, 0xCC) & ~0xF0);
    *arg3                        = 0;
    *arg4                        = 1;
}
