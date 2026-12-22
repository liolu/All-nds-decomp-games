/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

void func_0206b75c(void *arg0) {
    s32 sp0;
    s32 *var_r1;

    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        sp0 = 0x190;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0x190) {
            var_r1 = &sp0;
        } else {
            var_r1 = arg0 + 0x58;
        }
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) *var_r1;
    }
    M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (M2C_FIELD(arg0, s32 *, 0x8C) + 1);
}
