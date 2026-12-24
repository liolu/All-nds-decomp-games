/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02018054(); /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020aa570();                             /* extern */
extern M2C_UNK data_ov102_02227898;
extern M2C_UNK data_ov102_022278b4;

void func_ov102_02225fa4(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x3AC) == 0) {
        func_02001970(sp10, 0);
        func_02001970(spC, 0xFFFFC800);
        func_02001970(sp8, 0);
        func_02001c34(sp14, sp10, spC, sp8);
        func_020a3818(sp20, &data_ov102_022278b4);
        func_01ff91c0(sp2C, sp20, sp14);
        func_02018054(arg0 + 0x3AC, sp2C, &data_ov102_02227898, 2, 7, 0);
    }
}
