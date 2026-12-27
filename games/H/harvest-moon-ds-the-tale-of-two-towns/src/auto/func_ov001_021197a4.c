/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02001058();                             /* extern */

s32 func_ov001_021197a4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    var_r4  = 1;
    if (temp_r0 != arg1) {
        if (temp_r0 > arg1) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r0 - arg3);
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
        var_r4    = 0;
        if (temp_r0_2 < arg1) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r0_2 + arg3);
        }
        if (func_02001058(M2C_FIELD(arg0, s32 *, 0) - arg1) <= arg3) {
            M2C_FIELD(arg0, s32 *, 0) = arg1;
        }
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0_3 != arg2) {
        if (temp_r0_3 > arg2) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0_3 - arg3);
        }
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 4);
        var_r4    = 0;
        if (temp_r0_4 < arg2) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0_4 + arg3);
        }
        if (func_02001058(M2C_FIELD(arg0, s32 *, 4) - arg2) <= arg3) {
            M2C_FIELD(arg0, s32 *, 4) = arg2;
        }
    }
    return var_r4;
}
