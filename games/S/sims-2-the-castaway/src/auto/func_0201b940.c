/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0201b940(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x140);
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x20;
    } else {
        var_r1 = temp_r1 & ~0x20;
    }
    M2C_FIELD(arg0, s32 *, 0x140) = var_r1;
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) (M2C_FIELD(arg0, s32 *, 0x140) & ~0x40);
}
