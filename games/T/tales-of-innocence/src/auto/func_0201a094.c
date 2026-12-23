/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a058();                        /* extern */
M2C_UNK func_0201a18c();                    /* extern */
M2C_UNK func_0201a4c4();               /* extern */
s32 func_0201a5ac();                        /* extern */
M2C_UNK func_0201cf5c();                    /* extern */
M2C_UNK func_0201d8fc();               /* extern */
s32 func_0201d914();                             /* extern */
s32 func_0201d924();                             /* extern */

void func_0201a094(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r7;

    temp_r0   = func_0201a058();
    sp4       = temp_r0;
    temp_r0_2 = func_0201a5ac(arg0, arg1);
    sp8       = temp_r0_2;
    temp_r7   = func_0201a058(arg0, arg2);
    sp0       = func_0201a5ac(arg0, arg2);
    func_0201cf5c(temp_r0, arg2);
    func_0201cf5c(temp_r7, arg1);
    if (temp_r0_2 != 0) {
        spC  = func_0201d914(sp4);
        sp10 = func_0201d924(sp4);
        func_0201a4c4(arg0, arg2, 1);
        func_0201d8fc(sp4, spC, sp10);
    } else {
        func_0201a4c4(arg0, arg2, 0);
    }
    if (sp0 != 0) {
        temp_r4 = func_0201d914(temp_r7);
        sp14    = func_0201d924(temp_r7);
        func_0201a4c4(arg0, arg1, 1);
        func_0201d8fc(temp_r7, temp_r4, sp14);
    } else {
        func_0201a4c4(arg0, arg1, 0);
    }
    func_0201a18c(arg0, 1);
}
