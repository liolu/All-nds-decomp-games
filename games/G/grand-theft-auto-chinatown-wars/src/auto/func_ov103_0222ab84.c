/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_020c1214(); /* extern */
M2C_UNK func_ov103_0222ac30();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov103_0222dc48;

void func_ov103_0222ab84(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];

    func_020c1214(&data_021ebfe9, 0xC, 0, 0, 0);
    if (func_020a74d8(arg0 + 0x174) != 0) {
        func_020a72ac(arg0 + 0x174, 0);
    }
    func_020bd22c(sp18, &data_021ebfe9, 1, 0);
    func_020a68dc(arg0 + 0x174, sp18);
    func_02016cf4(sp18);
    func_020a719c(arg0 + 0x174, 1);
    func_020a7004(arg0 + 0x174, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    func_020a3818(sp20, &data_ov103_0222dc48);
    func_020a6d30(arg0 + 0x174, sp20, 0, 0);
    func_020b40d4(arg0 + 0x174, 0x5A);
    func_ov103_0222ac30(arg0);
}
