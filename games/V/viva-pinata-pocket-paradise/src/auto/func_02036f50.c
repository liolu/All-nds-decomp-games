/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();            /* extern */
M2C_UNK func_02083680();            /* extern */
M2C_UNK func_020838e8();                 /* extern */
extern s32 data_027e00bc;

void func_02036f50(void *arg0) {
    void *var_r4;

    var_r4 = arg0;
    func_020838e8(arg0, (s16) M2C_FIELD(var_r4, s32 *, 0xC8));
    func_02083680(var_r4, 0x3D, 0x28);
    if (var_r4 != NULL) {
        var_r4 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r4, 5);
}
