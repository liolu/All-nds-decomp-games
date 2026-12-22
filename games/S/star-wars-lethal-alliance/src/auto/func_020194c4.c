#include "m2c.h"

s32 func_020194c4(s8 *arg0) {
    s8 temp_r0;

    temp_r0 = *arg0;
    if ((s32) temp_r0 > 0x32) {
        return 2;
    }
    if ((s32) temp_r0 > 0xA) {
        return 1;
    }
    return 0;
}
