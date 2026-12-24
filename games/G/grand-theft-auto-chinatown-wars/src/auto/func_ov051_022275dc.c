/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
s32 func_ov051_022270b8();                          /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov051_022275dc(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    if (func_ov051_022270b8() != 0) {
        func_020a6b2c(sp4, &data_021ec67c);
        func_02001970(sp0, 0x1000);
        temp_r4 = func_020aa5f0(arg0 + 0x34, sp4, sp0);
        func_020a6bcc(sp4);
        if (temp_r4 != 0) {
            return 1;
        }
    }
    return 0;
}
