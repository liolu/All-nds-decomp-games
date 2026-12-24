/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov094_02225ec0;

void func_ov094_02221848(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a719c(arg0 + 0x44, 0);
        func_020abf90(arg0 + 0x44, 1);
        if (func_020a74d8(arg0 + 0x3C) != 0) {
            func_02001970(sp8, 0x3000);
            func_02001970(sp4, 0x1000);
            func_02001970(sp0, 0);
            func_02001c34(sp18, sp8, sp4, sp0);
            func_020a6e68(sp24, arg0 + 0x3C, sp18);
            func_020ac720(arg0 + 0x44, sp24, 0x100000);
            return;
        }
        func_020a3818(spC, &data_ov094_02225ec0);
        func_020ac720(arg0 + 0x44, spC, 0x100000);
    }
}
