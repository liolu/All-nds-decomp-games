/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a16e8(); /* extern */
M2C_UNK func_020a17c8();                   /* extern */
s32 func_020a185c(); /* extern */
M2C_UNK func_020a3818();        /* extern */
extern M2C_UNK data_ov055_0222c058;

s32 func_ov055_022281b0(void) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r4;

    func_020a14b8(spC);
    func_02002008(sp8, 1);
    func_020a3818(sp14, &data_ov055_0222c058);
    func_020a16e8(spC, sp14, sp8);
    temp_r4 = func_020a185c(spC, 0, 1, 0, 0, 1);
    func_020a17c8(spC);
    return temp_r4;
}
