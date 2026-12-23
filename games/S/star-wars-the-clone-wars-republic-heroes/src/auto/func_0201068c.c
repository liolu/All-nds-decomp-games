/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02010ca0();                            /* extern */

void func_0201068c(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x64) - 4;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r1;
    if (temp_r1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = 0;
    }
    func_02010ca0();
}
