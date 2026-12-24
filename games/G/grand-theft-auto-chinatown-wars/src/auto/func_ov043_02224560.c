/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bcec4(); /* extern */
M2C_UNK func_ov043_02224208();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov043_022270ac;

void func_ov043_02224560(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x58) != 0) && (func_020a6f30(arg0 + 0x58) != 0)) {
        func_020b7848(sp14, arg0 + 0x58);
        func_020bcec4(spC, &data_021ebfe9, 1, sp14, 3, 0, 0);
        func_020abc28(arg0 + 0x68, spC);
        func_02016c68(spC);
        func_02016c74(sp14);
        func_020acb28(arg0 + 0x68, 1);
        func_ov043_02224208(arg0);
    }
    if ((func_020a74d8(arg0 + 0x3C) != 0) && (func_020a6f30(arg0 + 0x3C) != 0)) {
        func_020a3818(sp1C, &data_ov043_022270ac);
        func_020ac720(arg0 + 0x3C, sp1C, 0x100000);
    }
}
