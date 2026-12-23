/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0204c110();                            /* extern */
s32 func_0204c3d0();                             /* extern */
s32 func_0204ce3c(); /* extern */
void *func_0204dfd4();                      /* extern */

s32 func_0204cd54(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_0204c110(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_0204c3d0(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_0204dfd4(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0204ce3c(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         temp_r0_2, arg1, arg2);
}
