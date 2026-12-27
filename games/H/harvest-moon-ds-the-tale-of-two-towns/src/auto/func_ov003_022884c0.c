/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0205ff64;

void func_ov003_022884c0(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_0205ff64, void **, 4), void **, 0xA4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 8)     = 0xA;
        M2C_FIELD(temp_r1, s32 *, 0x50) = 0;
    }
}
