#include "m2c.h"

s32 func_0209a508();
void func_0200b0ac();
void func_0200af74();
s32 func_02009554();
void func_0209ab58();
extern M2C_UNK data_020fd82c;
extern M2C_UNK data_020fd840;

s32 func_02069310(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0209a508(arg0 + 8);
    if (temp_r0 == 0) {
        func_0200b0ac(&data_020fd82c);
        func_0200af74(&data_020fd82c, 0);
    } else if (temp_r0 == 1) {
        func_0200b0ac(&data_020fd82c);
        func_0200af74(&data_020fd82c, 1);
    } else if (temp_r0 == 2) {
        func_0200b0ac(&data_020fd82c);
        func_0200af74(&data_020fd82c, 2);
    }
    if (func_02009554(&data_020fd840, 5) != 0) {
        func_0209ab58(arg0 + 8);
        func_0200b0ac(&data_020fd82c);
        var_r4 = 2;
    }
    return var_r4;
}
