/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_ov089_02221718(); /* extern */
extern M2C_UNK data_ov089_0222909c;

void func_ov089_0222462c(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020abc14(sp14, arg0 + 0x3C);
        func_020a2a3c(spC, 0, 0);
        func_020a3818(sp1C, &data_ov089_0222909c);
        func_ov089_02221718(arg0 + 0x54, sp14, sp1C, -0x5A, 1, spC, 1);
        func_02002a58(spC);
        func_02016c68(sp14);
    }
}
