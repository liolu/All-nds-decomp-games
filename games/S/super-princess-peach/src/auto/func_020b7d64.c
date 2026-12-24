/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020c6184(M2C_UNK, void **, void *);    /* extern */

void func_020b7d64(M2C_UNK arg0, void **arg1, void *arg2, s8 *arg3, s32 *arg4) {
    M2C_FIELD(arg2, s32 *, 0x64) = (s32) (M2C_FIELD(arg2, s32 *, 0x64) | 0x80000);
    if (!(M2C_FIELD(*arg1, u8 *, 0x24) & 4)) {
        if (M2C_FIELD(arg2, s32 *, 0x68) & 0x40) {
            M2C_FIELD(arg2, s16 *, 0xA0) = 0x10;
        } else {
            M2C_FIELD(arg2, s16 *, 0xA0) = 0x13;
        }
        func_020c6184(arg0, arg1, arg2);
    }
    *arg4 = 1;
    if (M2C_FIELD(arg2, s32 *, 0x68) & 0x40) {
        *arg3 = 0;
        return;
    }
    *arg3 = 4;
}
