/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020bf2b4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x6C) & 0x80) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xEC) = (s16) (M2C_FIELD(arg0, s16 *, 0xEC) - arg1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0xEC) < 0) {
        M2C_FIELD(arg0, s16 *, 0xEC) = 0;
    }
}
