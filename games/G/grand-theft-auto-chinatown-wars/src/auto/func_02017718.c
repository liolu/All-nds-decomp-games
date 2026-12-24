/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020177b8();              /* extern */
M2C_UNK func_020177c0();              /* extern */
s32 func_020177c8();                             /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd284(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_02017718(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    func_020177b8(sp24, arg0 + 0x24);
    func_020177c0(sp20, arg0 + 0x24);
    func_020bd284(sp18, &data_021ebfe9, 0, 0, sp24, sp20, func_020177c8(arg0 + 0x24), 0);
    func_020a68dc(arg0 + 0x40, sp18);
    func_02016cf4(sp18);
    func_020a6d30(arg0 + 0x40, arg1, 0, 0);
    func_020b40d4(arg0 + 0x40, arg2);
    func_020a7004(arg0 + 0x40, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x40, 0);
    func_020a719c(arg0 + 0x40, 1);
}
