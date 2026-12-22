#include "m2c.h"

void func_0200b614(s16 *arg0, s16 *arg1, s16 *arg2) {
    s16 temp_r1;
    s16 temp_r1_2;
    s16 temp_r3;

    temp_r1 = *arg1;
    temp_r3 = *arg0;
    if ((s32) temp_r3 < (s32) temp_r1) {
        *arg0 = temp_r1;
        return;
    }
    temp_r1_2 = *arg2;
    if ((s32) temp_r3 > (s32) temp_r1_2) {
        *arg0 = temp_r1_2;
    }
}
