/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84f8(); /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020bbf18();              /* extern */
M2C_UNK func_ov106_022249f0();        /* extern */
s32 func_ov106_02224a2c();                       /* extern */
extern M2C_UNK data_ov106_02225de8;
extern M2C_UNK data_ov106_02225e78;

void func_ov106_0222496c(s32 arg0, s32 arg1, M2C_UNK *arg2) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_ov106_022249f0(sp14, func_ov106_02224a2c(*((M2C_UNK *) ((s8 *) &data_ov106_02225de8 + (arg1 * 4)))));
    func_020a3818(sp4C, (M2C_UNK *) ((s8 *) &data_ov106_02225e78 + (0xC * arg1)));
    func_02002008(sp8, 0);
    func_02001968(spC, sp18);
    func_02001968(sp10, sp14);
    func_02001c34(sp40, sp10, spC, sp8);
    func_02001ff8(sp1C, arg2);
    func_020a2998(sp28, sp1C, sp4C);
    func_02001ff8(sp34, sp28);
    func_01ff84f8(sp0, sp34, sp40);
    func_020bbf18(sp0, 0);
}
