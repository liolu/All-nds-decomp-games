#include "m2c.h"

s32 func_0206baac(s32 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = *arg1;
    temp_r0 = *arg0;
    if (temp_r0 == temp_r1) {
        return 0;
    }
    if (temp_r0 < temp_r1) {
        return 1;
    }
    return -1;
}
