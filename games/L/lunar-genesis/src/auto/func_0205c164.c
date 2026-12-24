/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0205c164(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (temp_r2 + ((u32) (temp_r2 >> 1) >> 0x1E)) >> 2);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0x64) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0x64;
    }
}
