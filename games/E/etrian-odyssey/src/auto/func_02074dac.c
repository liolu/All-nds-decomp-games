#include "m2c.h"

void func_02074dac(s8 *arg0, s8 *arg1) {
    s8 temp_r0;
    s8 temp_r2;

    temp_r2 = *arg0;
    if ((s32) temp_r2 < 0) {
        *arg0 = 0;
    } else if ((s32) temp_r2 > 0x23) {
        *arg0 = 0x23;
    }
    temp_r0 = *arg1;
    if ((s32) temp_r0 < 0) {
        *arg1 = 0;
        return;
    }
    if ((s32) temp_r0 > 0x1E) {
        *arg1 = 0x1E;
    }
}
