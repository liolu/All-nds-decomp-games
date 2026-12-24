#include "m2c.h"

s32 func_020491bc();                             /* extern */

s32 func_020491e8(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;

    if (arg0 == arg1) {
        return 0;
    }
    temp_r4 = func_020491bc();
    temp_r0 = func_020491bc(arg1);
    if (temp_r4 == temp_r0) {
        return 0;
    }
    if (temp_r4 > temp_r0) {
        return 1;
    }
    return -1;
}
