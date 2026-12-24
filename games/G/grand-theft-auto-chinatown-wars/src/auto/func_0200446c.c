/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();                             /* extern */

void func_0200446c(s32 arg0, s32 arg1) {
    u16 temp_r2;
    void *temp_r0;

    temp_r0                        = *func_01ff95a0();
    temp_r2                        = M2C_FIELD(temp_r0, u16 *, 0xA);
    M2C_FIELD(temp_r0, u16 *, 0xA) = (u16) (temp_r2 + 1);
    if (temp_r2 == 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 0x18)(temp_r0, arg1);
    }
}
