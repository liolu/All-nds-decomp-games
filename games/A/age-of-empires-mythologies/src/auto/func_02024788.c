/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02067598();                   /* extern */
s32 func_020bcde4();                          /* extern */

void func_02024788(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3, void *arg4) {
    s32 temp_r1;

    if (func_020bcde4(arg4) != 0) {
        temp_r1 = M2C_FIELD(arg4, s32 *, 0x34);
        if (temp_r1 == arg2) {
            *arg0 += 1;
            return;
        }
        if (func_02067598(arg3, temp_r1, arg2) == 0) {
            *arg1 += 1;
        }
    }
}
