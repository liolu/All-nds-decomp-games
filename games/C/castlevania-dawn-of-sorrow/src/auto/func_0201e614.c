/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02075b28();                        /* extern */

void func_0201e614(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
    M2C_FIELD(arg0, s32 *, 0x48) = func_02075b28(0 - M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s16 *, 0x1A));
}
