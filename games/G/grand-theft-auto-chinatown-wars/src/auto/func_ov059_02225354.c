/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bcec4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov059_02225354(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020af454();
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0) && (func_020a74d8(arg0 + 0x50) != 0)) {
        func_020ad194(&data_021ec67c);
        func_020a6b2c(sp1C, arg0 + 0x50);
        func_020a7514(&data_021ec67c, sp1C);
        func_020a6bcc(sp1C);
    }
    if ((func_020a74d8(arg0 + 0x50) != 0) && (func_020a6f30(arg0 + 0x50) != 0)) {
        func_020b7848(sp14, arg0 + 0x50);
        func_020bcec4(spC, &data_021ebfe9, 0xC, sp14, 0, 0, 0);
        func_020abc28(arg0 + 0x58, spC);
        func_02016c68(spC);
        func_02016c74(sp14);
    }
}
