/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ab44();                        /* extern */
s32 func_0206cb94();                     /* extern */
s32 func_0206cd94();         /* extern */
s32 func_0206cdd4();  /* extern */

s32 func_0206ccb4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC;
    s32 sp8;
    s32 temp_r6;
    s32 var_r0;

    sp8 = arg1;
    spC = 1;
    if ((arg0 == NULL) || (temp_r6 = M2C_FIELD(arg0, s32 *, 0), (temp_r6 == 0))) {
        return -1;
    }
    if (arg4 != 0) {
        var_r0 = func_0206cdd4(sp8, func_0206cb94(arg0, arg3), temp_r6 - arg3, M2C_FIELD(arg0, s32 *, 8), arg2, &spC);
    } else {
        var_r0 = func_0206cd94(sp8, func_0206cb94(arg0, arg3), temp_r6 - arg3, M2C_FIELD(arg0, s32 *, 8), arg2);
    }
    if ((var_r0 != 0) && (spC != 0)) {
        return func_0205ab44(var_r0 - M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 8));
    }
    return -1;
}
