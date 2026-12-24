/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a7f1c(); /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020aa758();           /* extern */
M2C_UNK func_020aa800();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov095_022248f0(void *arg0) {
    s32 spC[3];
    s32 sp8[1];

    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    if (func_020aa570(arg0 + 0x1C) != 0) {
        func_020aa758(spC, arg0 + 0x1C);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, spC, M2C_FIELD(arg0, s32 *, 0x30), 3, sp8, 0);
        func_020aa800(spC);
    }
}
