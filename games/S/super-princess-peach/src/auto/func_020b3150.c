/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020c6184();                            /* extern */

void func_020b3150(s32 arg0, s32 arg1, void *arg2, s8 *arg3, s32 *arg4) {
    M2C_FIELD(arg2, s32 *, 0x64) = (s32) (M2C_FIELD(arg2, s32 *, 0x64) | 0x80000);
    M2C_FIELD(arg2, s16 *, 0xA0) = 0x53;
    if (M2C_FIELD(arg2, u16 *, 0x8A) == 0x1E) {
        func_020c6184(arg0, arg1, arg2);
    }
    *arg3 = 0;
    *arg4 = 1;
}
