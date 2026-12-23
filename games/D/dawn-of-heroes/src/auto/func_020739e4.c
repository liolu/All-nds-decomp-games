/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206cb64();                            /* extern */

void func_020739e4(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) != 0) {
        func_0206cb64();
        M2C_FIELD(temp_r4, s32 *, 0x3B4) = 0;
    }
}
