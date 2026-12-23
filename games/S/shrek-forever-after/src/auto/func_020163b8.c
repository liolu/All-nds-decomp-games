/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02016020();                           /* extern */
s32 func_02016520();                                /* extern */

void func_020163b8(s32 arg0, s8 arg1) {
    void *temp_r0;

    if (func_02016520() != 0) {
        M2C_FIELD(func_02016020(arg0), s8 *, 0x10) = arg1;
        temp_r0                                    = func_02016020(arg0);
        M2C_FIELD(temp_r0, s32 *, 0x34)            = (s32) (8 | M2C_FIELD(temp_r0, s32 *, 0x34));
    }
}
