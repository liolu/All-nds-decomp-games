/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_020a6d34(void *arg0) {
    void *var_r2;

    var_r2 = arg0;
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        do {
            var_r2 += 0x98;
        } while (M2C_FIELD(var_r2, s32 *, 0x90) != 0);
    }
    M2C_FIELD(arg0, s32 *, 0xAB0)  = (s32) (M2C_FIELD(arg0, s32 *, 0xAB0) + 1);
    M2C_FIELD(var_r2, s32 *, 0x90) = (s32) M2C_FIELD(arg0, s32 *, 0xAB0);
    M2C_FIELD(arg0, s32 *, 0xAB4)  = (s32) (M2C_FIELD(arg0, s32 *, 0xAB4) + 1);
    return var_r2;
}
