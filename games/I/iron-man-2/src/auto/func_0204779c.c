/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204779c(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r1 >= 0) {
            temp_r2                      = temp_r1 + 1;
            M2C_FIELD(arg0, s32 *, 0x20) = temp_r2;
            if (temp_r2 >= (s32) M2C_FIELD(arg0, s32 *, 0x1C)) {
                M2C_FIELD(arg0, u8 *, 0x24) = 0U;
            }
        }
    }
}
