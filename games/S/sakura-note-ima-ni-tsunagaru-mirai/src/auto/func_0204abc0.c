#include "m2c.h"

s32 func_0202abf8();
s32 _s32_div_f();
void func_02053294();
void func_020532a4();
void func_02040dc8();
s32 func_01fff1e0();
M2C_UNK func_01ffebd8();                         /* extern */
s32 func_0202f650();                             /* extern */
extern M2C_UNK data_021c0648;
extern s32 data_021c1500;

s32 func_0204abc0(s32 arg0) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r11;
    s32 temp_r4;
    s32 var_r6;
    s32 var_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r10;

    temp_r8 = func_0202abf8(arg0, 1);
    temp_r9 = func_0202abf8(arg0, 2);
    temp_r4 = func_0202abf8(arg0, 3);
    temp_r11 = func_0202abf8(arg0, 4);
    if (temp_r4 == 0) {
        var_r6 = 0x1000;
    } else {
        var_r6 = _s32_div_f(0x1000, temp_r4);
    }
    if (func_0202abf8(arg0, 0) == 0) {
        if (temp_r11 == 2) {
            func_02053294(data_021c1500, temp_r8, temp_r9);
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } else {
            func_020532a4(data_021c1500, &sp4, &sp0);
            if (temp_r11 != 0) {
                M2C_FIELD(data_021c1500, s32 *, 0x3148) |= 2;
            }
            temp_r10 = func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            var_r7 = 0;
loop_9:
            func_02040dc8(&spC, sp4, temp_r8, var_r7);
            func_02040dc8(&sp8, sp0, temp_r9, var_r7);
            func_02053294(data_021c1500, spC, sp8);
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            if (func_01fff1e0(temp_r10) == 0) {
                var_r7 += var_r6;
                if (var_r7 <= 0x1000) {
                    goto loop_9;
                }
            }
            if (temp_r11 != 0) {
                M2C_FIELD(data_021c1500, s32 *, 0x3148) &= ~2;
            }
            func_02053294(data_021c1500, temp_r8, temp_r9);
        }
    }
    return 1;
}
