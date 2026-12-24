/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov051_022217b8(); /* extern */
extern M2C_UNK data_ov051_0222d84c;

void func_ov051_02222758(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020abc14(sp14, arg0 + 0x94);
    func_020a2a3c(spC, 0, 0);
    func_020a3818(sp1C, &data_ov051_0222d84c);
    func_ov051_022217b8(arg0 + 0x34, sp14, sp1C, 0xB4, 0, spC, 0);
    func_02002a58(spC);
    func_02016c68(sp14);
}
