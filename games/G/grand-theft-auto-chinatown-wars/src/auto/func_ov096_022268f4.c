/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7e60(); /* extern */
M2C_UNK func_020a8108(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_ov096_022269a8();             /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_022278d4;

void func_ov096_022268f4(s32 arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];

    if ((func_020aa570(arg0 + 0x94C) == 0) && (func_020a74d8(arg0 + 0x944) != 0) && (func_020a6f30(arg0 + 0x944) != 0)) {
        func_020a6b2c(sp8, arg0 + 0x944);
        func_020a7e60(sp34, &data_021ec7a8, sp8, 4, 1);
        func_020aa8d0(arg0 + 0x94C, sp34);
        func_020aa800(sp34);
        func_020a6bcc(sp8);
        func_020aa758(sp28, arg0 + 0x94C);
        func_ov096_022269a8(sp28);
        func_020aa800(sp28);
        func_020aa758(sp10, arg0 + 0x94C);
        func_020a3818(sp1C, &data_ov096_022278d4);
        func_020a8108(&data_021ec7a8, sp1C, 1, 0x4C6, 9, sp10);
        func_020aa800(sp10);
    }
}
