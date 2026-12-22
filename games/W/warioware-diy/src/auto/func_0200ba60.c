/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_0200ba60(s32 arg0, void *arg1) {
    u8 *temp_r2;

    if (arg0 == 0x1A) {
        temp_r2                      = M2C_FIELD(arg1, u8 **, 0x10);
        M2C_FIELD(arg1, u8 **, 0x10) = (u8 *) ((temp_r2 + *temp_r2) - 1);
    }
}
