/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();            /* extern */
extern s32 data_027e00bc;

void func_02025a34(void *arg0) {
    void *var_r1;

    var_r1                        = arg0;
    M2C_FIELD(var_r1, u8 *, 0x78) = (u8) (M2C_FIELD(arg0, u8 *, 0x78) | 4);
    if (var_r1 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 7);
}
