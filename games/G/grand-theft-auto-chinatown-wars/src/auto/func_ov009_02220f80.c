/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a690c();                    /* extern */
M2C_UNK func_020a69a8();                    /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov009_02220f80(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_020bd22c(sp0, &data_021ebfe9, 6, 0);
    func_020a68dc(arg0 + 0x24, sp0);
    func_02016cf4(sp0);
    func_020a69a8(arg0 + 0x24, 8);
    func_020a6d30(arg0 + 0x24, arg1, 1, 0);
    func_020b40d4(arg0 + 0x24, arg2);
    func_020a690c(arg0 + 0x24, 0x32);
    func_020a6f74(arg0 + 0x24, 1);
}
