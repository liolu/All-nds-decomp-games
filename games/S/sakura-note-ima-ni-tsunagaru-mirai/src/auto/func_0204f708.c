#include "m2c.h"

s32 func_0202abf8();
s32 func_020544dc();
s32 func_02053d48();
void func_0202ae80();
extern s32 data_021c1500;

s32 func_0204f708(s32 arg0) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r3;

    temp_r6 = func_0202abf8(arg0, 0);
    temp_r5 = func_0202abf8(arg0, 1);
    temp_r4 = func_0202abf8(arg0, 2);
    temp_r2 = func_0202abf8(arg0, 3);
    var_r3 = 0;
    if (temp_r6 == 0) {
        if (temp_r5 == 0) {
            var_r3 = func_020544dc(data_021c1500, temp_r4 << 0xC, temp_r2 << 0xC, 0);
        } else {
            var_r3 = func_02053d48(data_021c1500, temp_r4 << 0xC, temp_r2 << 0xC);
        }
    }
    func_0202ae80(arg0, var_r3);
    return 1;
}
