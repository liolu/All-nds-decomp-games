/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_ov105_02226074(); /* extern */
extern M2C_UNK data_ov105_0222bcd8;
extern M2C_UNK data_ov105_0222bcf0;

void func_ov105_0222603c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    if (func_020aa570(arg0 + 0x1C) == 0) {
        func_020a3818(sp0, &data_ov105_0222bcf0);
        func_020a3818(spC, &data_ov105_0222bcd8);
        func_ov105_02226074(arg0 + 0x1C, spC, sp0);
    }
}
