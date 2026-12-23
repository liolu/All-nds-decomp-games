/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200145c();                 /* extern */
M2C_UNK func_020014b8();       /* extern */

void func_02007bd0(void *arg0, u32 arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (temp_r3 == NULL) {
        func_020014b8(arg0, arg1, 0, 0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4) = 0;
        return;
    }
    if (arg1 > (u32) M2C_FIELD(temp_r3, u32 *, 8)) {
        func_0200145c(arg0, arg1 - M2C_FIELD(temp_r3, s32 *, 4));
    }
}
