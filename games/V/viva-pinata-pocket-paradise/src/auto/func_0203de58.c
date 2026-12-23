/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200d24c();                    /* extern */
extern M2C_UNK data_020c3470;

void func_0203de58(void) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_020c3470, s32 *, 0xC);
    if ((u32) (temp_r4 - 5) <= 5U) {
        func_0200d24c(4, 1);
    }
    if (temp_r4 == 3) {
        func_0200d24c(2, 1);
    }
}
