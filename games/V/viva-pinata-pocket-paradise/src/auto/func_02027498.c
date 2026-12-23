/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02078920();                    /* extern */
M2C_UNK func_0207ed40();            /* extern */
extern s32 data_027e00bc;

void func_02027498(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    func_02078920(arg0 + 0x7C, 0x3514);
    M2C_FIELD(var_r4, u8 *, 0x78) = (u8) (M2C_FIELD(var_r4, u8 *, 0x78) | 4);
    if (var_r4 != NULL) {
        var_r4 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r4, 0);
}
