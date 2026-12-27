/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();    /* extern */
extern M2C_UNK data_0205ff64;

void func_ov003_02288548(void) {
    void *temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), void **, 0xA4);
    if (temp_r5 == NULL) {
        return;
    }
    M2C_FIELD(temp_r5, void **, 0)  = (void *) M2C_FIELD(&data_0205ff64, void **, 4);
    M2C_FIELD(temp_r5, s8 *, 8)     = 0;
    M2C_FIELD(temp_r5, s32 *, 0x50) = 0;
    func_02025da8(temp_r5 + 0x70, 0, 0x30);
    M2C_FIELD(temp_r5, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_r5, s32 *, 0x44) = 0;
    M2C_FIELD(temp_r5, s8 *, 0x33)  = 0;
}
