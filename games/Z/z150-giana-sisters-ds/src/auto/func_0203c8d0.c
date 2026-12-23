/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0203c8d0(void *arg0, M2C_UNK arg1) {
    M2C_UNK (*temp_r3)(void *, M2C_UNK, s32);

    temp_r3 = M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32), 0xC8);
    if (temp_r3 != NULL) {
        temp_r3(arg0 + 0xBC, arg1, 0);
    }
}
