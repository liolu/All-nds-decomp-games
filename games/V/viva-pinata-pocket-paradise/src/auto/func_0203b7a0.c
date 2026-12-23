/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();            /* extern */
M2C_UNK func_02083680();            /* extern */
M2C_UNK func_020838e8();                 /* extern */
M2C_UNK func_020839b4();                 /* extern */
extern s32 data_027e00bc;

void func_0203b7a0(void *arg0) {
    void *var_r1;

    func_020838e8(arg0, 0x1E83);
    func_02083680(arg0, 0x101, 6);
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    func_020839b4(arg0, 6);
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (0x10 | M2C_FIELD(arg0, s32 *, 0xC4));
}
