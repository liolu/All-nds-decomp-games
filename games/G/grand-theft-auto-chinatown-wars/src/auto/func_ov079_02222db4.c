/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a80cc();              /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa654();                    /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov079_02222db4(s32 arg0) {
    func_020a80cc(&data_021ec7a8, 1);
    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020aa654(arg0 + 0x1C, 0);
    }
}
