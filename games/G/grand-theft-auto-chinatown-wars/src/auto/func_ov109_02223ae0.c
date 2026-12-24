/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_ov109_0222359c(); /* extern */
extern M2C_UNK data_ov109_0222e258;
extern M2C_UNK data_ov109_0222e270;

void func_ov109_02223ae0(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    if (func_020a74d8(arg0 + 0x90) != 0) {
        func_020a3818(sp28, &data_ov109_0222e258);
        func_020ac720(arg0 + 0x90, sp28, 0xD00000);
        func_020abc14(sp14, arg0 + 0x90);
        func_020a2a3c(spC, 0, 0);
        func_020a3818(sp1C, &data_ov109_0222e270);
        func_ov109_0222359c(arg0 + 0x34, sp14, sp1C, 0x10E, 0, spC, 1);
        func_02002a58(spC);
        func_02016c68(sp14);
    }
}
