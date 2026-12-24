/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a2b44();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020bc66c();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov000_02208eac(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020a6cf8(sp18, &data_021ec67c);
    func_020a6cf8(spC, arg0 + 0x70C);
    func_020a2998(sp24, sp18, spC);
    func_02001c48(sp24);
    func_020bc66c(sp24, 4);
    func_020a6cf8(sp0, arg0 + 0x70C);
    func_020a2b44(sp24, sp0);
    func_020ac720(&data_021ec67c, sp24, 0x100000);
}
