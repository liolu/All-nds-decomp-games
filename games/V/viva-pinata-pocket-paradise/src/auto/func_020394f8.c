/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();            /* extern */
M2C_UNK func_02083680();            /* extern */
M2C_UNK func_020838e8();                 /* extern */
M2C_UNK func_02083c08();                 /* extern */
M2C_UNK func_02083c10();                 /* extern */
extern s32 data_027e00bc;

void func_020394f8(void *arg0) {
    void *var_r1;

    func_020838e8(arg0, 0x278C);
    func_02083680(arg0, 0x151, 0xA);
    func_02083c08(arg0, 0x7000);
    func_02083c10(arg0, 0x1F);
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (0x10 | M2C_FIELD(arg0, s32 *, 0xC4));
}
