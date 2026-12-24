/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_ov095_022237c8();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228710;

void func_ov095_02223c50(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r4;

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020a3818(sp8, &data_ov095_02228710);
        func_020ac720(&data_021ec67c, sp8, 0x100000);
    }
    func_020abcc4(sp0, arg0 + 0x34);
    temp_r4 = func_020a74d8(sp0);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_ov095_022237c8(arg0);
    }
}
