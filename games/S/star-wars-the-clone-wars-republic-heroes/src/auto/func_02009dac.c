/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02009cd4();                            /* extern */

void func_02009dac(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x50) + 5;
    if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x4C)) {
        M2C_FIELD(arg0, s32 *, 0x50) = temp_r2;
        func_02009cd4();
    }
}
