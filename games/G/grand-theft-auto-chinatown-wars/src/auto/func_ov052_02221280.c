/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov052_022212e8();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov052_02224dc4;

void func_ov052_02221280(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020bceb8(sp8, &data_021ebfe9, 7, 0);
    func_020abc28(arg0 + 0x6C, sp8);
    func_02016c68(sp8);
    func_020a3818(sp10, &data_ov052_02224dc4);
    func_020abd84(arg0 + 0x6C, sp10, 1);
    func_020abdb8(arg0 + 0x6C, -0x5A);
    func_020abc14(sp0, arg0 + 0x6C);
    func_ov052_022212e8(arg0 + 0x40, sp0);
    func_02016c68(sp0);
}
