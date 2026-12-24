/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov056_02227c90(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x58) != 0) {
        func_020aa758(spC, arg0 + 0x58);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, spC, 5, 2, sp8, 0);
        func_020aa800(spC);
    }
}
