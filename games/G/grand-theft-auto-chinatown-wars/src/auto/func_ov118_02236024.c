/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205607c();                        /* extern */

void func_ov118_02236024(void *arg0) {
    void *temp_r0;
    void *temp_r4;

    temp_r4                         = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68);
    M2C_FIELD(temp_r4, s8 *, 0x3D4) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x3D5) = 0;
    if (((s32) M2C_FIELD(temp_r4, s16 *, 0x3B8) < (s32) M2C_FIELD(temp_r4, u16 *, 0x3BC)) &&
        (func_0205607c(temp_r4 + 0x90) != NULL)) {
        temp_r0                        = func_0205607c(temp_r4 + 0x90);
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
    }
}
