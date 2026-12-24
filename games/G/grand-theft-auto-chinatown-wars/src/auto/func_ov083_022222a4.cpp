/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov083_022221d8(...);
void func_020a1984(...);
void func_02002008(...);
void func_02001c34(...);
void func_ov083_022223b0(...);
s32 func_02016c9c(...);
s32 func_ov083_02222510(...);
s32 func_ov083_022223bc(...);
void func_02016c68(...);
void func_020b400c(...);
void func_ov083_022224b8(...);
s32 func_02001960(...);
void func_020a2660(...);
s32 func_020a15a0(...);
s32 func_ov083_022222a4(s32 arg0, s32 arg1) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r6;

    sp0     = (s32) (arg1);
    temp_r4 = (s32) (arg0 + 0x1C);
    temp_r7 = (s32) (sp0 * 0x88);
    func_ov083_022221d8(sp2C, temp_r4 + temp_r7);
    var_r6 = (s32) (-1);
    func_020a1984(sp28);
    func_02002008(sp18, -1);
    func_02002008(sp1C, -1);
    func_02002008(sp20, -1);
    func_02001c34(sp40, sp20, sp1C, sp18);
    func_ov083_022223b0(sp4C, temp_r4 + temp_r7);
    if (func_02016c9c(sp4C, sp40) != 0) {
        func_ov083_022223b0(sp34, temp_r4 + temp_r7);
        temp_r0 = (s32) (func_ov083_02222510(arg0, sp34));
        if (func_ov083_022223bc(arg0, sp0, temp_r0) != 0) {
            func_02016c68(sp2C);
            return (s32) (temp_r0);
        }
    }
    var_r4 = (s32) (0);
    do {
        if (func_ov083_022223bc(arg0, sp0, var_r4) != 0) {
            if (var_r6 == -1) {
                func_020b400c(spC, sp2C);
                func_ov083_022224b8(sp14, arg0, spC, var_r4);
                func_02001960(sp28, sp14);
                func_020a2660(spC);
                var_r6 = (s32) (var_r4);
            } else {
                func_020b400c(sp4, sp2C);
                func_ov083_022224b8(sp24, arg0, sp4, var_r4);
                func_020a2660(sp4);
                if (func_020a15a0(sp24, sp28) != 0) {
                    func_02001960(sp28, sp24);
                    var_r6 = (s32) (var_r4);
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 0x20);
    func_02016c68(sp2C);
    return (s32) (var_r6);
}
}
