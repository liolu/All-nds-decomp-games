/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02078920();                 /* extern */
M2C_UNK func_02078c88();       /* extern */
M2C_UNK func_0207ed40();            /* extern */
extern s32 data_027e00bc;

void func_0200be18(void *arg0) {
    void *temp_r3;
    void *var_r1;

    func_02078920(arg0 + 0x7C, (s16) M2C_FIELD(arg0, s32 *, 0x1B0));
    temp_r3 = M2C_FIELD(arg0, void **, 0x1AC);
    func_02078c88(arg0 + 0x7C, M2C_FIELD(temp_r3, s16 *, 8), M2C_FIELD(temp_r3, s16 *, 0xA), M2C_FIELD(temp_r3, s16 *, 0xC));
    var_r1 = arg0;
    if (arg0 != NULL) {
        var_r1 += 0x54;
    }
    func_0207ed40(data_027e00bc, var_r1, 0);
    M2C_FIELD(arg0, s32 *, 0x13C) = 0x1333;
    if (!(0x20 & M2C_FIELD(arg0, u8 *, 0x50))) {
        M2C_FIELD(arg0, s32 *, 0x1B4) = 0;
    }
}
