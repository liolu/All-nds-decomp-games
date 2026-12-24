/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8108(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020bf734(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov091_02226da0;

void func_ov091_02223fd4(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];

    if (func_020aa570(arg0 + 0x4B0) == 0) {
        func_020a3818(sp2C, &data_ov091_02226da0);
        func_020bf734(sp20, &data_021ebfe9, sp2C);
        func_020aa8d0(arg0 + 0x4B0, sp20);
        func_020aa800(sp20);
        func_020aa758(sp8, arg0 + 0x4B0);
        func_020a3818(sp14, &data_ov091_02226da0);
        func_020a8108(&data_021ec7a8, sp14, 0, 0x4D6, 7, sp8);
        func_020aa800(sp8);
    }
}
