#include "m2c.h"
extern "C" {
s32 func_0202abf8(...);
s32 func_02040d20(...);
s32 func_0206f47c(...);
s32 func_01ffebd8(...);
s32 func_02059864(...);
s32 func_0206f424(...);
void func_02044378(...);
s32 func_02043608(...);
void func_0202ae80(...);
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_02049330(s32 arg0) {
    s32 var_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r8;
    s32 temp_r9;

    temp_r4 = (s32) (func_0202abf8(arg0, 0));
    temp_r5 = (s32) (func_0202abf8(arg0, 1));
    temp_r6 = (s32) (func_0202abf8(arg0, 2));
    temp_r9 = (s32) (func_0202abf8(arg0, 3));
    temp_r7 = (s32) (func_02040d20(&data_021c0570, temp_r4));
    var_r11 = (s32) (1);
    if ((temp_r9 != 0) && (func_0206f47c(temp_r9) == 0)) {
        do {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
        } while (func_0206f47c(temp_r9) == 0);
    }
    var_r8 = (s32) (0);
    if (temp_r6 > 0) {
loop_6:
        if (func_02059864(temp_r7, temp_r5) == 0) {
            var_r11 = (s32) (0);
        } else if ((temp_r9 != 0) && (func_0206f424(temp_r9) == 1)) {
            var_r11 = (s32) (0);
        } else {
            func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            var_r8 += 1;
            if (var_r8 < temp_r6) {
                goto loop_6;
            }
        }
    }
    if ((temp_r9 != 0) && (func_0206f424(temp_r9) == 0)) {
        func_02044378(&data_021c0648, temp_r9);
        if (func_02043608(&data_021c0648, temp_r9) == 0) {
            do {
                func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
            } while (func_02043608(&data_021c0648, temp_r9) == 0);
        }
    }
    func_0202ae80(arg0, var_r11);
    return (s32) (1);
}
}
