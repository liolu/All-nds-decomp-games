#include "m2c.h"

void func_0208d714(void *arg0, s32 arg1) {
    u16 var_r1;

    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) ((M2C_FIELD(arg0, u16 *, 0xA) & ~4) | ((u32) (var_r1 << 0x1F) >> 0x1D));
}
