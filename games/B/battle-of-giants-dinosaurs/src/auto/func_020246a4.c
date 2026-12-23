/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020086f4();       /* extern */
M2C_UNK func_02010a98();        /* extern */
M2C_UNK func_0202472c();            /* extern */
M2C_UNK func_02024768();            /* extern */

void func_020246a4(void *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 sp30;
    M2C_UNK sp2C;
    s32 sp28;
    s32 sp24;
    M2C_UNK sp20;
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    s32 spC;
    s32 sp8;
    M2C_UNK sp4;
    s32 sp0;

    sp28 = *arg1;
    func_0202472c(&sp2C, &sp28);
    func_020086f4(&sp30, arg2, &sp2C);
    M2C_FIELD(arg0, s16 *, 0) = (s16) (sp30 >> 4);
    sp1C                      = *arg1;
    func_02024768(&sp20, &sp1C);
    func_020086f4(&sp24, arg2, &sp20);
    M2C_FIELD(arg0, s16 *, 2) = (s16) (sp24 >> 4);
    spC                       = *arg1;
    func_02024768(&sp10, &spC);
    func_02010a98(&sp14, &sp10);
    func_020086f4(&sp18, arg3, &sp14);
    M2C_FIELD(arg0, s16 *, 4) = (s16) (sp18 >> 4);
    sp0                       = *arg1;
    func_0202472c(&sp4, &sp0);
    func_020086f4(&sp8, arg3, &sp4);
    M2C_FIELD(arg0, s16 *, 6) = (s16) (sp8 >> 4);
}
