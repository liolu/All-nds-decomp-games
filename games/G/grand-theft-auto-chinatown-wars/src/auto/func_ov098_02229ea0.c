/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_020a15a0();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_ov098_02223a4c(); /* extern */
extern M2C_UNK data_021ec67c;

void func_ov098_02229ea0(void) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];

    func_02001ff8(sp8);
    func_020a6cf8(sp14, &data_021ec67c);
    func_ov098_02223a4c(sp4, sp14, sp8);
    func_02001970(sp0, 0x3000);
    func_020a15a0(sp4, sp0);
}
