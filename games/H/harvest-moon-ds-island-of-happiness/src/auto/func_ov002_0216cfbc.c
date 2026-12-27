#include "m2c.h"

s32 func_02069294();                    /* extern */
M2C_UNK func_ov002_02181bb0();                   /* extern */
s32 func_ov002_021841dc();                   /* extern */

void func_ov002_0216cfbc(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s8 temp_r1_2;

    temp_r0 = func_02069294(func_ov002_021841dc(arg1), 4);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 6)  = 0xF;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r1 != 0) && (temp_r1 != temp_r0)) {
        M2C_FIELD(arg0, s8 *, 6)  = 0xF;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    temp_r1_2 = M2C_FIELD(arg0, s8 *, 6);
    if (temp_r1_2 == 0xF) {
        M2C_FIELD(arg0, s8 *, 6)  = (s8) (temp_r1_2 - 1);
        M2C_FIELD(arg0, s32 *, 8) = temp_r0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 6) = (s8) (temp_r1_2 - 1);
    if (M2C_FIELD(arg0, s8 *, 6) != 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 6) = 0xF;
    func_ov002_02181bb0(M2C_FIELD(arg0, s32 *, 8));
}
