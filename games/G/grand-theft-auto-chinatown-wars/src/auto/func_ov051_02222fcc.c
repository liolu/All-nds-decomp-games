/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac8d8(); /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d570;

void func_ov051_02222fcc(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020ad194(arg0 + 0x60);
    func_020ac2f0(arg0 + 0x60, 0xE39);
    func_020b400c(sp0, &data_021ec67c);
    func_020a3818(sp8, &data_ov051_0222d570);
    func_020ac8d8(arg0 + 0x60, sp0, sp8, 0x140000);
    func_020a2660(sp0);
}
