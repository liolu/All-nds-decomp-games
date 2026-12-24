/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02097f48();                            /* extern */
M2C_UNK func_02098110();                            /* extern */

void func_02098118(void *arg0) {
    s8 temp_r2;
    u8 temp_r1;
    u8 temp_r1_2;

    if (M2C_FIELD(arg0, u8 *, 6) != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 7);
        if (temp_r1 != 0) {
            M2C_FIELD(arg0, u8 *, 7) = (u8) (temp_r1 - 1);
            return;
        }
        func_02098110();
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s8 *, 4);
    if ((s32) temp_r2 > 0) {
        if (M2C_FIELD(arg0, u8 *, 9) != 0) {
            M2C_FIELD(arg0, s8 *, 4) = (s8) (temp_r2 - 2);
        }
    } else {
        temp_r1_2 = M2C_FIELD(arg0, u8 *, 8);
        if ((u32) temp_r1_2 > 1U) {
            M2C_FIELD(arg0, u8 *, 8) = (u8) (temp_r1_2 - 1);
            return;
        }
        func_02097f48();
    }
}
