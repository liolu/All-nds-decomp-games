/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d2378;

void func_0204281c(void *arg0) {
    u16 temp_r0;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x30);
    if (data_020d2378 != 0xFF) {
        return;
    }
    temp_r0 = M2C_FIELD(temp_r2, u16 *, 2);
    if ((s32) temp_r0 < 2) {
        M2C_FIELD(temp_r2, u16 *, 2) = (u16) (temp_r0 + 1);
    } else {
        M2C_FIELD(temp_r2, u16 *, 2) = 0U;
        M2C_FIELD(temp_r2, u8 *, 0)  = (u8) (M2C_FIELD(temp_r2, u8 *, 0) + 1);
        M2C_FIELD(temp_r2, u8 *, 1)  = (u8) (M2C_FIELD(temp_r2, u8 *, 1) - 1);
    }
    *(s32 *) 0x0400101C = (M2C_FIELD(temp_r2, u8 *, 0) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(temp_r2, u8 *, 1) << 0x10));
}
