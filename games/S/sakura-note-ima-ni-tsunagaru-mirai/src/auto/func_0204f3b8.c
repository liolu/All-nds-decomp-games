#include "m2c.h"

s32 func_0202abf8();
void func_020559a4();
void func_020559f0();
extern M2C_UNK data_021c1518;

s32 func_0204f3b8(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s8 temp_r6;

    temp_r6 = (s8) func_0202abf8(arg0, 0);
    if (temp_r6 == 0) {
        temp_r5 = func_0202abf8(arg0, 1);
        temp_r4 = func_0202abf8(arg0, 2);
        func_020559a4(&data_021c1518, (s32) (s8) temp_r5, (s32) (s8) temp_r4, (s32) (s8) func_0202abf8(arg0, 3));
    } else {
        temp_r5_2 = func_0202abf8(arg0, 1);
        temp_r4_2 = func_0202abf8(arg0, 2);
        func_020559f0(&data_021c1518, (s32) (s8) (temp_r6 - 1), (s32) (s8) temp_r5_2, (s32) (s8) temp_r4_2, (s32) (s8) func_0202abf8(arg0, 3));
    }
    return 1;
}
