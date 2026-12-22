/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02019a64(s32 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 > arg1) {
        *arg0 = arg1;
        return;
    }
    temp_r1 = 0 - arg1;
    if (temp_r2 < temp_r1) {
        *arg0 = temp_r1;
    }
}
