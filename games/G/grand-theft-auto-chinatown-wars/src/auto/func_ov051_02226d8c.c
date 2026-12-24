/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020ac044();              /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020be32c();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov051_02226d8c(s32 arg0) {
    func_020be32c(&data_021ebfe9);
    func_020aeedc(&data_021ec67c, 1);
    func_020ac044(&data_021ec67c, 0);
    if (func_020aa570(arg0 + 0x54) != 0) {
        func_020a1664(arg0 + 0x54, 0);
    }
    if (func_020aa570(arg0 + 0x6C) != 0) {
        func_020a1664(arg0 + 0x6C, 0);
        func_020a1674(arg0 + 0x6C, 0);
    }
}
