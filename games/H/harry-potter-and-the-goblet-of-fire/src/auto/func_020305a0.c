/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200cb9c();                       /* extern */
extern s32 data_020f1ef4;
extern s32 data_020f1f00;
extern M2C_UNK func_02030968;

void func_020305a0(void) {
    s32 temp_r0;
    s32 var_r0;

    data_020f1f00 = 3;
    temp_r0       = func_0200cb9c(&func_02030968);
    if (temp_r0 != 2) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = temp_r0;
        }
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        data_020f1f00 = 0xA;
    }
}
