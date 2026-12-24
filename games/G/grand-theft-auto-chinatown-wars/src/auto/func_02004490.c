/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_01ff95a0();                             /* extern */

void func_02004490(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0                        = *func_01ff95a0();
    M2C_FIELD(temp_r0, u16 *, 0xA) = (u16) (M2C_FIELD(temp_r0, u16 *, 0xA) - 1);
    if (M2C_FIELD(temp_r0, u16 *, 0xA) == 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 0x1C)(temp_r0, arg1);
    }
}
