/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0202ea84();                             /* extern */
s32 func_0202edbc();                             /* extern */
M2C_UNK func_0202eddc();                    /* extern */
s32 func_020ae970();                                /* extern */
M2C_UNK func_020ae984();                         /* extern */

void func_02034f30(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    if (arg1 != 0) {
        temp_r7 = func_020ae970();
        temp_r4 = func_0202ea84(arg1);
        if (arg0 == func_0202edbc(arg2)) {
            func_0202eddc(arg2, 0);
        }
        func_0202ea84(temp_r4);
        func_020ae984(temp_r7);
    }
}
