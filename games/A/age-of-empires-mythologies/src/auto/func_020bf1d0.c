/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020beca0();                            /* extern */

void func_020bf1d0(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) + 0x18;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    if (temp_r1 > 0xC0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0xC0;
        M2C_FIELD(arg0, s32 *, 4)    = 4;
        return;
    }
    func_020beca0();
}
