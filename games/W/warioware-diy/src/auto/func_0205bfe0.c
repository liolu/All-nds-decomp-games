#include "m2c.h"

s32 func_020505d0();                             /* extern */
M2C_UNK func_020574bc();    /* extern */

void func_0205bfe0(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_020505d0(M2C_FIELD(arg0, s32 *, 0x1B0));
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    if (temp_r0 == -1) {
        M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C)  = 4;
        return;
    }
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
        func_020574bc(arg0, 0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 3;
    func_020574bc(arg0, 0, 0);
}
