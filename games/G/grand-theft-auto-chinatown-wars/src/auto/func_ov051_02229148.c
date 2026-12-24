/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aa438();                         /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aeedc();              /* extern */
M2C_UNK func_020af454();                            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02229148(s32 arg0) {
    func_020af454();
    func_020aeedc(&data_021ec67c, 1);
    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020aa438(arg0 + 0x1C);
    }
}
