/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020aca90();   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
M2C_UNK func_ov109_02226148();              /* extern */
s32 func_ov109_02226524();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov109_0222793c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov109_02226524(arg0 + 0x1C) != 0) {
        func_ov109_02226148(arg0 + 0x1C, 1);
        func_ov109_022260bc(sp8, arg0 + 0x1C);
        func_020b400c(sp0, &data_021ec67c);
        func_020aca90(sp8, sp0, 0x60100000);
        func_020a2660(sp0);
        func_02016c68(sp8);
    }
}
