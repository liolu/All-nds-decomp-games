/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02002008();
void func_02001c34();
void func_020a2b44();
void func_02001ff8();
void func_ov011_02224ea8(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r4;

    if (arg3 == 0) {

    } else {
        switch (arg3) {                             /* irregular */
            case 1:
                func_02002008(sp48, 0);
                func_02002008(sp4C, 0);
                func_02002008(sp50, 0 - arg4);
                func_02001c34(sp9C, sp50, sp4C, sp48);
                func_020a2b44(arg2, sp9C);
                break;
            case 2:
                func_02002008(sp3C, 0);
                func_02002008(sp40, arg4);
                func_02002008(sp44, 0);
                func_02001c34(sp90, sp44, sp40, sp3C);
                func_020a2b44(arg2, sp90);
                break;
            case 3:
                func_02002008(sp30, 0);
                func_02002008(sp34, 0 - arg4);
                func_02002008(sp38, 0);
                func_02001c34(sp84, sp38, sp34, sp30);
                func_020a2b44(arg2, sp84);
                break;
            case 4:
                func_02002008(sp24, 0);
                func_02002008(sp28, arg4);
                func_02002008(sp2C, arg4);
                func_02001c34(sp78, sp2C, sp28, sp24);
                func_020a2b44(arg2, sp78);
                break;
            case 5:
                func_02002008(sp18, 0);
                temp_r4 = 0 - arg4;
                func_02002008(sp1C, temp_r4);
                func_02002008(sp20, temp_r4);
                func_02001c34(sp6C, sp20, sp1C, sp18);
                func_020a2b44(arg2, sp6C);
                break;
            case 6:
                func_02002008(spC, 0);
                func_02002008(sp10, arg4);
                func_02002008(sp14, 0 - arg4);
                func_02001c34(sp60, sp14, sp10, spC);
                func_020a2b44(arg2, sp60);
                break;
            default:
                func_02002008(sp0, 0);
                func_02002008(sp4, 0 - arg4);
                func_02002008(sp8, arg4);
                func_02001c34(sp54, sp8, sp4, sp0);
                func_020a2b44(arg2, sp54);
                break;
        }
    }
    func_02001ff8(arg0, arg2);
}
