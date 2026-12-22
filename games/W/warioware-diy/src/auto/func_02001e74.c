/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002840();                             /* extern */
M2C_UNK func_020a78d0();                            /* extern */
M2C_UNK func_020aaedc();                   /* extern */
extern M2C_UNK data_020bfca4;

s32 func_02001e74(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02002840(arg1 * 4);
    if (temp_r0 == 0) {
        func_020aaedc(&data_020bfca4);
        func_020a78d0();
    }
    return temp_r0;
}
