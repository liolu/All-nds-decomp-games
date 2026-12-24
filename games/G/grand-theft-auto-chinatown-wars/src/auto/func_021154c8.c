/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_021438c4();
s32 func_021154c8(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    if ((arg1 == 0) || (M2C_FIELD(arg1, s32 *, 0) == 0) || (temp_r1 = M2C_FIELD(arg1, s32 *, 0xC), (temp_r1 == 0))) {
        return 0;
    }
    temp_r2                   = M2C_FIELD(arg1, s32 *, 8) - temp_r1;
    M2C_FIELD(arg1, s32 *, 8) = temp_r2;
    if (temp_r2 != 0) {
        temp_r0 = M2C_FIELD(arg1, s32 *, 0);
        func_021438c4(temp_r0, temp_r0 + M2C_FIELD(arg1, s32 *, 0xC), temp_r2);
    }
    *(s8 *) ((s8 *) M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg1, s32 *, 8)) = 0;
    M2C_FIELD(arg1, s32 *, 0xC)                                            = 0;
    return 0;
}
