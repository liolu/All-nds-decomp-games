/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_ov057_02226ad8();                      /* extern */
M2C_UNK func_ov057_02226af8();                /* extern */
M2C_UNK func_ov057_022279b0();                /* extern */
M2C_UNK func_ov057_02227bf4();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_02229f4c;

void func_ov057_02227b84(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    func_ov057_02226ad8();
    func_ov057_02226af8(arg0);
    func_020a3818(sp8, &data_ov057_02229f4c);
    func_020a6cf8(sp14, &data_021ec67c);
    func_020a2998(sp20, sp14, sp8);
    func_020a2990(sp4, sp20);
    func_02001970(sp0, 0x4B000);
    if (func_020a15a0(sp4, sp0) != 0) {
        M2C_FIELD(arg0, s8 *, 0xFD4) = 1;
        func_ov057_022279b0(arg0);
        return;
    }
    func_ov057_02227bf4(arg0);
}
