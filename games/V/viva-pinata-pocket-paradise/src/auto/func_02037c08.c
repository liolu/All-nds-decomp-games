/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba44();       /* extern */
M2C_UNK func_02078920();                 /* extern */
M2C_UNK func_02078ac4();            /* extern */
M2C_UNK func_02078c1c();                 /* extern */
M2C_UNK func_02078c2c();                 /* extern */
M2C_UNK func_0207ed40();            /* extern */
M2C_UNK func_02083680();            /* extern */
M2C_UNK func_020838e8();                 /* extern */
M2C_UNK func_02083c08();                 /* extern */
extern s32 data_027e00bc;

void func_02037c08(void *arg0) {
    void *var_r1;

    func_020838e8(arg0, 0x1F94);
    func_02083680(arg0, 0x175, 6);
    func_02083c08(arg0, 0x1A000);
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    func_02078920(arg0 + 0xD0, 0x3400);
    func_02078ac4(arg0 + 0xD0, 0, 0);
    func_02078c2c(arg0 + 0xD0, 1);
    func_02078c1c(arg0 + 0xD0, 0);
    func_01ffba44(arg0, 0x1B33, 0x1B33, 0x1B33);
    M2C_FIELD(arg0, s32 *, 0x48) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (0x10 | M2C_FIELD(arg0, s32 *, 0xC4));
}
