#include "m2c.h"

void func_02030528(void *arg0) {
    volatile u32 *temp_r1; // volatile: hardware I/O register at 0x04000540
    u8 *temp_r2;
    s32 temp_r0;

    temp_r1  = (volatile u32 *) 0x04000540;
    *temp_r1 = 1;
    temp_r2  = (u8 *) arg0 + 0x300;
    temp_r0  = (s16) M2C_FIELD(temp_r2, s16 *, 0x24);
    if (temp_r0 != 1) {
        M2C_FIELD(temp_r2, s16 *, 0x28) = 0;
        return;
    }
    M2C_FIELD(temp_r2, s16 *, 0x28) = M2C_FIELD(temp_r2, s16 *, 0x28) + 1;
    temp_r0                         = (s16) M2C_FIELD(temp_r2, s16 *, 0x28);
    M2C_FIELD(temp_r2, s16 *, 0x28) = temp_r0 % 2;
}
