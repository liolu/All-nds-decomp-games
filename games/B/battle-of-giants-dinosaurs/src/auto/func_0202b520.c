/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205905c();                                /* extern */
M2C_UNK func_020590e4();                            /* extern */
s32 func_0205935c();                        /* extern */
extern s32 data_020b4448;

s32 func_0202b520(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (func_0205905c() == 0) {
        data_020b4448 = 0;
        return 1;
    }
    temp_r0 = func_0205935c(arg1, arg2);
    if (temp_r0 == 2) {
        func_020590e4();
        return 2;
    }
    if (temp_r0 == 0) {
        func_020590e4();
        data_020b4448 = 0;
        return 1;
    }
    func_020590e4();
    return 0;
}
