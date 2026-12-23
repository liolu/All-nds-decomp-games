/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();            /* extern */
s16 func_02082718();           /* extern */
M2C_UNK func_02083680();            /* extern */
M2C_UNK func_020838e8();                 /* extern */
extern s32 data_027e00bc;

void func_0203c71c(void *arg0) {
    void *var_r1;

    func_020838e8(arg0, 0x1E83);
    func_02083680(arg0, 0x119, 0x1E);
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    if (M2C_FIELD(arg0, u8 *, 0xE4) != 0) {
        M2C_FIELD(arg0, s16 *, 0xEC) = func_02082718(0x54C, 0x7F, 0xC00, arg0 + 0x2C);
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (0x10 | M2C_FIELD(arg0, s32 *, 0xC4));
}
