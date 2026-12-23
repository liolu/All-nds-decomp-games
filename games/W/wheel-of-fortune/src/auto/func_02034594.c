/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_0202eaec();                            /* extern */
s32 func_0202edbc();                             /* extern */
void *func_02030b64();                      /* extern */
s32 func_02034530(); /* extern */

s32 func_02034594(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp14;
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    sp14      = arg1;
    temp_r0_3 = func_0202eaec(arg2);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_0202edbc(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02030b64(temp_r0_2, arg3);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_02034530(arg0, sp14, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4),
                         (s32) M2C_FIELD(temp_r0, u8 *, 8), temp_r0, temp_r0_2, arg2, arg3);
}
