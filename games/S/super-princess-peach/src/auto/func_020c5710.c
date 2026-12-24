/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020c5710(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r3;

    temp_r3 = *arg2;
    if (temp_r3 < 0) {
        *arg2 = temp_r3 + *arg1;
        if ((s32) *arg2 > 0) {
            *arg2 = 0;
        }
        return;
    }
    *arg2 = temp_r3 - *arg1;
    if ((s32) *arg2 < 0) {
        *arg2 = 0;
    }
}
