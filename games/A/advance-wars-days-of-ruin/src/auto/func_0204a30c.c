#include "m2c.h"

s32 func_0204943c();      /* extern */
s32 func_02049900();                             /* extern */
s32 func_0204a954();                /* extern */

s32 func_0204a30c(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r3;

loop_1:
    if ((func_0204943c(M2C_FIELD(arg0, s32 *, 0x48), 0, &sp4, &sp0) == -1) || (sp0 != 0)) {
        M2C_FIELD(arg0, s32 *, 0xFC) = 1;
        M2C_FIELD(arg0, s32 *, 0x38) = 5;
        M2C_FIELD(arg0, s32 *, 0x4C) = func_02049900(M2C_FIELD(arg0, s32 *, 0x48));
        return 0;
    }
    if (sp4 == 0) {
        return 1;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x60);
    temp_r0 = func_0204a954(arg0, M2C_FIELD(arg0, s32 *, 0x54) + temp_r3, M2C_FIELD(arg0, s32 *, 0x5C) - temp_r3);
    if (temp_r0 == -1) {
        return 0;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x60) + temp_r0;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r1;
    if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x5C)) {
        return 1;
    }
    goto loop_1;
}
