#include "m2c.h"

s32 func_0204e3a0(s32);                             /* extern */
s32 func_02052570();                                /* extern */
extern M2C_UNK data_0209fcec;
extern M2C_UNK data_0209fced;

s32 func_02054408(void *arg0) {
    s32 temp_r0;
    u8 temp_r2;
    void *temp_r1;

    if (func_02052570() == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x14);
    if ((u32) M2C_FIELD(temp_r1, u32 *, 0x14) > 1U) {
        temp_r2 = M2C_FIELD(temp_r1, u8 *, 5);
        temp_r0 = func_0204e3a0(
            (*((u8 *) ((s8 *) &data_0209fcec + (temp_r2 * 2))) + (*((u8 *) ((s8 *) &data_0209fced + (temp_r2 * 2))) * 2)) * 8);
        M2C_FIELD(arg0, s32 *, 8) = temp_r0;
        if (temp_r0 == 0) {
            return 0;
        }
    }
    return 1;
}
