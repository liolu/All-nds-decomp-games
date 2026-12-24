/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a71f4();                 /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020bd22c(); /* extern */
s32 func_ov107_02225760();                          /* extern */
extern M2C_UNK data_021ebfe9;

s32 func_ov107_02225f90(void *arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (M2C_FIELD(arg0, u8 *, 0xB0) == 0) {
        return 0;
    }
    if (func_ov107_02225760(arg0) == 0) {
        return 0;
    }
    func_020bd22c(sp14, &data_021ebfe9, 0x8F, 0);
    func_020a68dc(arg0 + 0x9C, sp14);
    func_02016cf4(sp14);
    if (func_020a74d8(arg0 + 0x9C) == 0) {
        return 0;
    }
    func_020a6b2c(spC, arg0 + 0x90);
    func_02002008(sp0, 2);
    func_02002008(sp4, 0);
    func_02002008(sp8, 0);
    func_02001c34(sp1C, sp8, sp4, sp0);
    func_020a6fc0(arg0 + 0x9C, spC, sp1C, 2);
    func_020a6bcc(spC);
    func_020a71f4(arg0 + 0x9C, 0);
    return 1;
}
