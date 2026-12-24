/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143940();                   /* extern */
s32 func_02145300();                             /* extern */

s32 func_ov001_02214704(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = func_02145300();
    temp_r1 = func_02145300(arg1);
    if ((temp_r4 < arg2) || (temp_r1 < arg2)) {
        return 0;
    }
    if (func_02143940(arg0 + (temp_r4 - arg2), arg1 + (temp_r1 - arg2), arg2) == 0) {
        return 1;
    }
    return 0;
}
