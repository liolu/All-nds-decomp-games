/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02021a80();               /* extern */

void func_02028424(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x104);
    if (temp_r0 != 0) {
        func_02021a80(temp_r0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xE4));
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
    }
}
