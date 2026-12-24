/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a16e8();   /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a3818();        /* extern */
extern M2C_UNK data_ov085_02229020;

void func_ov085_02225158(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];

    func_020a3818(spC, &data_ov085_02229020);
    func_02001970(sp8, 0x28000);
    func_020a16e8(arg0 + 0x70, spC, sp8);
    func_020a17e8(arg0 + 0x70, 0, 0, 1, 0, 0);
}
