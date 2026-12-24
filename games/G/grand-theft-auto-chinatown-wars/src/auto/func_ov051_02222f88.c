/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020ac968();   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020b400c();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02222f88(s32 arg0) {
    s32 sp0[2];

    func_020ad194(&data_021ec67c);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020ac2f0(&data_021ec67c, 0xB6);
    func_020b400c(sp0, arg0 + 0x60);
    func_020ac968(&data_021ec67c, sp0, 0x10D00000);
    func_020a2660(sp0);
}
