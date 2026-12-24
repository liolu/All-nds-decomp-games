/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020a71f4();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd284(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov093_022296dc;

void func_ov093_02226034(s32 arg0) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];

    func_02001970(sp24, 0x2800);
    func_02001970(sp20, 0x5000);
    func_020bd284(sp18, &data_021ebfe9, 0, 0, sp24, sp20, 0, 0);
    func_020a68dc(arg0 + 0x58, sp18);
    func_02016cf4(sp18);
    func_020a3818(sp28, &data_ov093_022296dc);
    func_020a6d30(arg0 + 0x58, sp28, 0, 0);
    func_020b40d4(arg0 + 0x58, 0x10E);
    func_020a719c(arg0 + 0x58, 1);
    func_020a7004(arg0 + 0x58, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a71f4(arg0 + 0x58, 0);
}
