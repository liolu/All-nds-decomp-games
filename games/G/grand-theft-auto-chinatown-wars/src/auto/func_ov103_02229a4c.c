/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a80cc();              /* extern */
M2C_UNK func_020a8444();                   /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa654();                    /* extern */
M2C_UNK func_020aa9f0();                    /* extern */
M2C_UNK func_ov103_02229a9c();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov103_02229a4c(s32 arg0) {
    func_020a2e2c(1, 0);
    func_ov103_02229a9c(arg0 + 0x108);
    if (func_020aa570(arg0 + 0x248) != 0) {
        func_020aa654(arg0 + 0x248, 0);
        func_020aa9f0(arg0 + 0x248, 0);
        func_020a80cc(&data_021ec7a8, 1);
    }
    func_020a8444(&data_021ec7a8);
}
