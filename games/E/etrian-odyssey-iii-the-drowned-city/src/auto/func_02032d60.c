/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02032d60(void *arg0) {
    u16 temp_r2_2;
    void *temp_r2;
    void *temp_r3;

    temp_r2 = M2C_FIELD(arg0, void **, 0);
    if (temp_r2 == NULL) {
        return;
    }
    M2C_FIELD(temp_r2, s32 *, 0) = (s32) (M2C_FIELD(temp_r2, s32 *, 0) + 0x1000);
    temp_r3                      = M2C_FIELD(arg0, void **, 0);
    temp_r2_2                    = M2C_FIELD(M2C_FIELD(temp_r3, void **, 8), u16 *, 4);
    if ((s32) M2C_FIELD(temp_r3, s32 *, 0) < (s32) (temp_r2_2 << 0xC)) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 8) == 1) {
        M2C_FIELD(temp_r3, s32 *, 0) = 0;
        return;
    }
    M2C_FIELD(temp_r3, s32 *, 0) = (s32) ((temp_r2_2 << 0xC) - 0x1000);
    M2C_FIELD(arg0, s8 *, 9)     = 1;
}
