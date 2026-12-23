/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
s32 func_02022300();                          /* extern */
s32 func_0202ff90();                          /* extern */
void *func_0207752c();                 /* extern */
extern u8 data_020ba493;
extern s32 data_020ba4ac;

s32 func_0202ff20(s32 arg0) {
    s32 sp0;
    s32 var_r0;
    s32 var_r0_2;
    void *var_r4;

    sp0 = 0;
    if (data_020ba493 != 0) {
        var_r0 = data_020ba4ac;
    } else {
        var_r0 = sp0;
    }
    var_r4 = func_0207752c(var_r0, 0x2E, 1);
    if (var_r4 != NULL) {
    loop_5:
        if ((func_02022300(var_r4) != 0) && (arg0 == M2C_FIELD(var_r4, s32 *, 0x130)) && (func_0202ff90(var_r4) != 0)) {
            sp0 = 1;
        } else {
            if (data_020ba493 != 0) {
                var_r0_2 = data_020ba4ac;
            } else {
                var_r0_2 = 0;
            }
            var_r4 = func_01ffbd18(var_r0_2, 1);
            if (var_r4 != NULL) {
                goto loop_5;
            }
        }
    }
    return sp0;
}
