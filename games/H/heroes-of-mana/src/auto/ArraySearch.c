/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _s32_div_f(s32, s32);                        /* extern */
s32 mybsearch(M2C_UNK, s32, s32, s32, s32, s32 *); /* extern */
s32 mylsearch(M2C_UNK, s32, s32, s32, s32); /* extern */
s32 ArrayNth(void *, s32);               /* extern */

s32 ArraySearch(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8;
    s32 temp_r8;
    s32 var_r0;

    sp8 = 1;
    if ((arg0 == NULL) || (temp_r8 = M2C_FIELD(arg0, s32 *, 0), (temp_r8 == 0))) {
        return -1;
    }
    if (arg4 != 0) {
        var_r0 = mybsearch(arg1, ArrayNth(arg0, arg3), temp_r8 - arg3, M2C_FIELD(arg0, s32 *, 8), arg2, &sp8);
    } else {
        var_r0 = mylsearch(arg1, ArrayNth(arg0, arg3), temp_r8 - arg3, M2C_FIELD(arg0, s32 *, 8), arg2);
    }
    if ((var_r0 != 0) && (sp8 != 0)) {
        return _s32_div_f(var_r0 - M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 8));
    }
    return -1;
}
