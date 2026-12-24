/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02131e3c();                            /* extern */
s32 func_02132030();                             /* extern */
s32 func_02132724(); /* extern */
void *func_021329e4();                      /* extern */

s32 func_021326d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_02131e3c(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_02132030(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_021329e4(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02132724(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         temp_r0_2, arg1, arg2);
}
