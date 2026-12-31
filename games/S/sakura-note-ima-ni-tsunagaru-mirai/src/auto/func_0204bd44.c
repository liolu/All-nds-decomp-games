#include "m2c.h"

s32 func_0202abf8();
s32 func_02040d20();
void func_02057f78();
void func_02057f50();
s32 func_02040c44();
s32 func_020597c4();
s32 func_02057e04();
extern M2C_UNK data_021c0570;

s32 func_0204bd44(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;

    temp_r4 = func_0202abf8(arg0, 0);
    temp_r5 = func_0202abf8(arg0, 1);
    if (!(temp_r4 & 0x80000000)) {
        temp_r0 = func_02040d20(&data_021c0570, temp_r4);
        if (temp_r5 != 0) {
            func_02057f78(temp_r0);
        } else {
            func_02057f50(temp_r0);
        }
    } else {
        var_r6 = 0;
        var_r7 = func_02040c44(&data_021c0570, 0);
        if (var_r7 != 0) {
            do {
                if ((func_020597c4(var_r7) != 2) && (func_02057e04(var_r7) != 2)) {
                    if (temp_r5 != 0) {
                        func_02057f78(var_r7);
                    } else {
                        func_02057f50(var_r7);
                    }
                }
                var_r6 += 1;
                var_r7 = func_02040c44(&data_021c0570, var_r6);
            } while (var_r7 != 0);
        }
    }
    return 1;
}
