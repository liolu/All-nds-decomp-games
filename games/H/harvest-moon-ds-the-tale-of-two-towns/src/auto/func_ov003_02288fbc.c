/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02288dd8(); /* extern */
extern M2C_UNK data_0205ff64;

void func_ov003_02288fbc(void) {
    s32 temp_r1;
    void *temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), void **, 0xA4);
    if (temp_r5 != NULL) {
        temp_r1 = M2C_FIELD(temp_r5, s32 *, 0x6C);
        if (temp_r1 != 0) {
            func_ov003_02288dd8(M2C_FIELD(temp_r5, s32 *, 0x68), temp_r1, 0, 0);
            M2C_FIELD(temp_r5, s32 *, 0x6C) = 0;
        }
    }
}
