/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020280a8();                              /* extern */

void func_020281d4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_020280a8();
    if ((temp_r0 != NULL) && ((arg2 != 0) || (*M2C_FIELD(temp_r0, s32 **, 0x3C) == 0))) {
        M2C_FIELD(temp_r0, s8 *, 0x47) = 1;
    }
}
