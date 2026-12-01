#include "m2c.h"

s32 func_02014d78(M2C_UNK);
M2C_UNK func_020211b4(u8, s32);
extern M2C_UNK data_02087028;
s32 func_02014d20(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    temp_r0 = func_02014d78(1);
    temp_r5 = (temp_r0 * 0x58) + M2C_FIELD(&data_02087028, s32 *, 0x10);
    func_020211b4((u8) arg0, temp_r5);
    *(s32 *) (M2C_FIELD(&data_02087028, s32 *, 8) + (temp_r0 * 4)) = temp_r5;
    if (temp_r0 == M2C_FIELD(&data_02087028, s16 *, 2)) {
        M2C_FIELD(&data_02087028, s16 *, 2) = (s16) (M2C_FIELD(&data_02087028, s16 *, 2) + 1);
    }
    return temp_r5;
}
