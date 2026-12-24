/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fc6a4(void *arg0, s16 arg1) {
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s16 *, 0x1A) * 2)), s16 *, 0xA) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1A)                                       = (s16) (M2C_FIELD(arg0, s16 *, 0x1A) + 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1A) >= 8) {
        M2C_FIELD(arg0, s16 *, 0x1A) = 2;
    }
}
