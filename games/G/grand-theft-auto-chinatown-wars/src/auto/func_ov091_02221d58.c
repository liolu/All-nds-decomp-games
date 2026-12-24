/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6fc0(); /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abe00();                    /* extern */
M2C_UNK func_020abffc();          /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020acd88();                         /* extern */
M2C_UNK func_020ad194();                         /* extern */
s32 func_020b40f4();                             /* extern */

void func_ov091_02221d58(s32 arg0) {
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020acd88(arg0 + 0x44);
        func_020ad194(arg0 + 0x44);
        func_020abdb8(arg0 + 0x44, func_020b40f4(arg0 + 0x54));
        func_020a6b2c(spC, arg0 + 0x54);
        func_02002008(sp0, 1);
        func_02002008(sp4, -2);
        func_02002008(sp8, 0);
        func_02001c34(sp14, sp8, sp4, sp0);
        func_020a6fc0(arg0 + 0x44, spC, sp14, 1);
        func_020a6bcc(spC);
        func_020abffc(arg0 + 0x44, 0xF, -1, 0);
        func_020ac2f0(arg0 + 0x44, 0x71C);
        func_020abe00(arg0 + 0x44, 1);
    }
}
