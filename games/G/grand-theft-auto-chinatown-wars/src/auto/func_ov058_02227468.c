/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov058_02225820();
s32 func_020a74d8();
void func_020a72ac();
void func_ov058_02227468(s32 arg0) {
    s32 new_var;
    s32 temp_r6;
    s32 temp_r4;
    s32 var_r5;
    var_r5  = 0;
    temp_r4 = arg0 + 0xE0;
    temp_r6 = arg0;
    temp_r6 = temp_r6 + 0xF0;
    do {
        if (func_020a74d8(func_ov058_02225820(temp_r4, var_r5)) != ((short) 0)) {
            func_020a72ac(func_ov058_02225820(temp_r4, var_r5), 0);
        }
        new_var = func_ov058_02225820(temp_r6, var_r5);
        if (func_020a74d8(new_var) != 0) {
            func_020a72ac(func_ov058_02225820(temp_r6, var_r5), 0);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
