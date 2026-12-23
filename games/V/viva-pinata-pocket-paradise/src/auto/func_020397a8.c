/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ed40();            /* extern */
M2C_UNK func_02083680();            /* extern */
M2C_UNK func_020838e8();                 /* extern */
M2C_UNK func_02083c08();                 /* extern */
M2C_UNK func_02083c10();                 /* extern */
extern s32 data_027e00bc;

void func_020397a8(void *arg0) {
    void *var_r1;

    func_020838e8(arg0, 0x1F98);
    func_02083680(arg0, 0x115, 0x28);
    func_02083c08(arg0, 0x5000);
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 5);
    func_02083c10(arg0, 0x655F);
    M2C_FIELD(arg0, s32 *, 0xC8) = 0x4000;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
}
