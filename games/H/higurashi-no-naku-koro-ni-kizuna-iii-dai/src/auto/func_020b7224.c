#include "m2c.h"

void func_0207b9c4();
s32 func_020bd614();

void func_020b7224(void *arg0) {
    s32 i;
    s32 temp_r0_2;

    i = 0;
    do {
        if (((s32 *) M2C_FIELD(arg0, s32 *, 0x38))[i] != 0) {
            func_0207b9c4(((s32 *) M2C_FIELD(arg0, s32 *, 0x38))[i]);
            ((s32 *) M2C_FIELD(arg0, s32 *, 0x38))[i] = 0;
        }
        i++;
    } while (i < 8);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r0_2 != 0) {
        func_020bd614(temp_r0_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1D7) = 1;
}
