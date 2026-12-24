/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020ad15c();               /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020b7b9c();                    /* extern */
M2C_UNK func_020bcec4(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov058_0222b5d4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];

    func_020b7848(sp14, arg0 + 0x1C);
    func_020bcec4(spC, &data_021ebfe9, 0xE, sp14, 0, 0, 0);
    func_020abc28(arg0 + 0x64, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020a719c(arg0 + 0x64, 0);
    func_020ad15c(arg0 + 0x64, 0, 0xB);
    func_020ac40c(arg0 + 0x64, 0);
    func_020b7b9c(arg0 + 0x1C, 1);
}
