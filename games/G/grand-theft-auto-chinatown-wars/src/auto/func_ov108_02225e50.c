/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020ac968();   /* extern */
M2C_UNK func_020acb50(); /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b44f8(); /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();     /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov108_02225e50(void *arg0) {
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        if (func_020b7774(0, 0x65) >= 0x32) {
            func_ov108_02225e44(sp2C, arg0 + 0x1C);
            func_020b44f8(&data_021ebfe8, sp2C, 0xF, 0x46, 0x320);
            func_02016c68(sp2C);
        }
        if (M2C_FIELD(arg0, u8 *, 0x185) == 1) {
            func_ov108_02225e44(sp24, arg0 + 0x1C);
            func_020a6b2c(sp1C, arg0 + 0xD8);
            func_020a6b2c(sp14, arg0 + 0x118);
            func_020acb50(sp24, sp1C, 0x100000, 1, sp14);
            func_020a6bcc(sp14);
            func_020a6bcc(sp1C);
            func_02016c68(sp24);
            return;
        }
        func_ov108_02225e44(spC, arg0 + 0x1C);
        func_020b400c(sp4, arg0 + 0xD8);
        func_020ac968(spC, sp4, 0x10D00000);
        func_020a2660(sp4);
        func_02016c68(spC);
    }
}
