#include "m2c.h"

s32 *func_02134dac();                            /* extern */
s32 func_021351a0();                             /* extern */
s32 func_021361f4(); /* extern */
void *func_02137a40();                      /* extern */

s32 func_02136078(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0_3;
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0_3 = func_02134dac(arg1);
    if (temp_r0_3 == NULL) {
        return 0;
    }
    temp_r0_2 = func_021351a0(*temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02137a40(temp_r0_2, arg2);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_021361f4(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         temp_r0_2, arg1, arg2);
}
