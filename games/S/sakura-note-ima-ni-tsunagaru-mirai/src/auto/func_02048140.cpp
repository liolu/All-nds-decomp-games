/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
s32 func_0202abf8(s32, s32);
s32 func_020444b8(void *, s32, s32, s32, s32, s32);
s32 func_02040d20(void *, s32);
s32 func_020592cc(s32, s32);
void func_020591d4(s32, s32);
void func_0202ae80(s32, s32);
s32 func_0204441c(void *, s32, s32, s32, s32, s32, s32);
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_02048140(s32 arg0) {
    s32 var_r9;
    s32 var_r3;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 spC;
    s32 var_r11;

    temp_r4 = func_0202abf8(arg0, 0);
    if (func_0202abf8(arg0, 1) != 0) {
        var_r9 = 1;
    } else {
        var_r9 = 0;
    }
    temp_r5 = func_0202abf8(arg0, 2);
    temp_r6 = func_0202abf8(arg0, 3);
    temp_r7 = func_0202abf8(arg0, 4);
    temp_r8 = func_0202abf8(arg0, 5);
    spC = func_0202abf8(arg0, 6);
    switch (temp_r4) {
    case 0:
        if (var_r9 != 0) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        var_r11 = func_0204441c(&data_021c0648, temp_r5, 0, var_r3, temp_r7 << 0xC, temp_r8 << 0xC, temp_r6);
        break;
    case 1:
        var_r11 = func_020444b8(&data_021c0648, temp_r5, var_r9, temp_r7 << 0xC, temp_r8 << 0xC, temp_r6);
        break;
    case 2:
        if (var_r9 != 0) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        var_r11 = func_0204441c(&data_021c0648, temp_r5, 1, var_r3, temp_r7 << 0xC, temp_r8 << 0xC, temp_r6);
        break;
    }
    temp_r0 = func_02040d20(&data_021c0570, var_r11);
    if (temp_r0 != 0) {
        func_020591d4(temp_r0, func_020592cc(temp_r0, (s32) (u16) spC));
    }
    func_0202ae80(arg0, var_r11);
    return 1;
}
}
