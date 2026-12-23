/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020abfe4();     /* extern */
M2C_UNK func_020ac04c();     /* extern */
M2C_UNK func_020adc68();                    /* extern */

void func_02007f4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020adc68(arg1, arg3);
    func_020adc68(arg2, arg3);
    if (arg4 == 0x20) {
        func_020abfe4(arg0, arg1, arg2, arg3, 1);
        return;
    }
    func_020ac04c(arg0, arg1, arg2, arg3, 1);
}
