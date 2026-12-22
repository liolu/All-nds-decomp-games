#include "m2c.h"

M2C_UNK func_01ff9dec();              /* extern */
M2C_UNK func_020612d8();          /* extern */
extern M2C_UNK data_020e1b78;

void func_020bccc4(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    func_01ff9dec(arg0 + 0xFC, &data_020e1b78);
    func_01ff9dec(arg0 + 0x108, &data_020e1b78);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x154);
    func_020612d8(&sp0, 1);
    M2C_FIELD(arg0, s32 *, 0x154) = (s32) (M2C_FIELD(arg0, s32 *, 0x154) - temp_r4);
    M2C_FIELD(arg0, s8 *, 0x139)  = 0;
}
