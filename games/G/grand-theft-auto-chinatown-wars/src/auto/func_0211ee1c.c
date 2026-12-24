/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
void *func_02110b94();                      /* extern */
s32 func_0211da64();                /* extern */
M2C_UNK func_02143468(); /* extern */
extern M2C_UNK data_0216f364;
extern M2C_UNK data_0216f388;
extern M2C_UNK data_0216f390;

s32 func_0211ee1c(void *arg0) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02110b90(M2C_FIELD(arg0, s32 *, 0x60));
    if (temp_r0 <= 0) {
        func_02143468(&data_0216f388, &data_0216f390, &data_0216f364, 0x536);
    }
    temp_r0_2 = func_02110b94(M2C_FIELD(arg0, s32 *, 0x60), temp_r0 - 1);
    if (func_0211da64(arg0, M2C_FIELD(arg0, s32 *, 0x50) + M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4)) ==
        0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    return 1;
}
