/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206fcf0(); /* extern */

void func_02076650(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 *arg9,
                   s32 *argA, s32 *argB, s32 *argC, s32 *argD, s32 *argE, s32 *argF, s32 *arg10) {
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;

    sp34 = *argD;
    sp38 = *arg9;
    sp3C = *arg5;
    sp40 = *arg1;
    func_0206fcf0(arg0, &sp40, &sp3C, &sp38, &sp34);
    sp24 = *argE;
    sp28 = *argA;
    sp2C = *arg6;
    sp30 = *arg2;
    func_0206fcf0(arg0 + 0x10, &sp30, &sp2C, &sp28, &sp24);
    sp14 = *argF;
    sp18 = *argB;
    sp1C = *arg7;
    sp20 = *arg3;
    func_0206fcf0(arg0 + 0x20, &sp20, &sp1C, &sp18, &sp14);
    sp4  = *arg10;
    sp8  = *argC;
    spC  = *arg8;
    sp10 = *arg4;
    func_0206fcf0(arg0 + 0x30, &sp10, &spC, &sp8, &sp4);
}
