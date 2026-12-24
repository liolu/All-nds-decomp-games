/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02118660();
s32 func_02118864();
s32 func_02118a54();
void func_02118c78();
s32 func_02118ce8(s32 arg0, void *arg1) {
    s32 temp_r2;
    s32 var_r4;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    var_r4  = 0;
    if (temp_r2 == 0x64) {
        return 3;
    }
    if (temp_r2 != 0x69) {
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            var_r4 = func_02118660(arg0, (s32) arg1);
        } else {
            var_r4 = func_02118864(arg0, (s32) arg1);
        }
    }
    if ((var_r4 == 0) && (M2C_FIELD(arg1, s32 *, 0) == 0x69)) {
        var_r4 = func_02118a54(arg0, (s32) arg1);
        func_02118c78(arg0, (s32) arg1);
    }
    return var_r4;
}
