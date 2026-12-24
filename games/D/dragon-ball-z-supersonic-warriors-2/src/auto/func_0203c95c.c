/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02037204();                                /* extern */

void func_0203c95c(void *arg0) {
    s16 temp_r2;
    u16 temp_r1_2;
    u8 temp_r1;
    void *temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x30);
    if (func_02037204() != 0) {
        return;
    }
    temp_r2 = M2C_FIELD(temp_r4, s16 *, 2);
    if ((s32) temp_r2 < 0x64) {
        temp_r1 = M2C_FIELD(temp_r4, u8 *, 1);
        if ((u32) temp_r1 < (u32) M2C_FIELD(temp_r4, u8 *, 0)) {
            M2C_FIELD(temp_r4, u8 *, 1) = (u8) (temp_r1 + 1);
            return;
        }
        M2C_FIELD(temp_r4, s16 *, 2) = (s16) (temp_r2 + 5);
        if ((s32) M2C_FIELD(temp_r4, s16 *, 2) > 0x64) {
            M2C_FIELD(temp_r4, s16 *, 2) = 0x64;
        }
        temp_r1_2                       = (u16) M2C_FIELD(temp_r4, s16 *, 2);
        temp_r0                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x30);
        M2C_FIELD(temp_r0, u16 *, 0x14) = temp_r1_2;
        M2C_FIELD(temp_r0, u16 *, 0x16) = temp_r1_2;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x20) = 1;
}
