#include "m2c.h"

s32 func_0209a460(s8 **arg0) {
    s8 *temp_r1;
    s8 temp_r1_2;

    if (*arg0 == NULL) {
        return 0;
    }
loop_2:
    temp_r1 = *arg0;
    if (temp_r1 == NULL) {
        *arg0 = NULL;
    } else {
        temp_r1_2 = *temp_r1;
        if ((temp_r1_2 != 0x20) && (temp_r1_2 != 9) && (temp_r1_2 != 0x28) && (temp_r1_2 != 0x29)) {

        } else {
            *arg0 += 1;
            goto loop_2;
        }
    }
    return 1;
}
