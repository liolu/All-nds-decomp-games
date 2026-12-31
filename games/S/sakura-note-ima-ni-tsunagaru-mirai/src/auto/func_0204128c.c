#include "m2c.h"

void func_02024d70();
void func_0202ac68();
s32 func_01ffe80c();
s32 func_0202d6ec();
void _ZN6StringD1Ev();
void func_01ffe810();
s32 func_0202abf8();
void func_020413e4();
void func_0202ae80();
M2C_UNK func_0200dc40();                   /* extern */
M2C_UNK func_0200dcc4();                   /* extern */
M2C_UNK _ZdaPv();                         /* extern */
extern M2C_UNK data_02094eac;
extern M2C_UNK data_021c07d4;

s32 func_0204128c(s32 arg0, s32 arg1) {
    s32 sp24[4];
    s32 sp14[4];
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02094eac;
    func_02024d70(arg0 + 4, 0x100, 0, 0, 0, 0, 0, 0, 0);
    func_0200dc40(&data_021c07d4);
    func_0202ac68(sp24, arg1, 1);
    temp_r0 = func_01ffe80c(sp24) + 5;
    temp_r8 = func_0202d6ec((temp_r0 * 2) - temp_r0, -4);
    _ZN6StringD1Ev(sp24);
    func_0202ac68(sp14, arg1, 1);
    func_01ffe810(sp14, temp_r8, -1);
    _ZN6StringD1Ev(sp14);
    temp_r7 = func_0202abf8(arg1, 0);
    temp_r11 = func_0202abf8(arg1, 2);
    temp_r6 = func_0202abf8(arg1, 3);
    temp_r5 = func_0202abf8(arg1, 4);
    temp_r4 = func_0202abf8(arg1, 5);
    func_020413e4(arg0, (s32) (u16) temp_r7, temp_r8, temp_r11, temp_r6, temp_r5, temp_r4, func_0202abf8(arg1, 6));
    func_0202ae80(arg1, M2C_FIELD(arg0, s32 *, 0x11C));
    _ZdaPv(temp_r8);
    func_0200dcc4(&data_021c07d4);
    return arg0;
}
