/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6ac4();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020acd88();                   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020ad314(); /* extern */
M2C_UNK func_020b4054();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02222f44(void) {
    s32 sp8[3];
    s32 sp0[2];

    func_020acd88(&data_021ec67c);
    func_020ad194(&data_021ec67c);
    func_020abdb8(&data_021ec67c, 0);
    func_020a6ac4(sp0);
    func_020b4054(sp8, &data_021ec67c);
    func_020ad314(&data_021ec67c, sp8, 0x100000, sp0);
    func_020a6bcc(sp0);
}
