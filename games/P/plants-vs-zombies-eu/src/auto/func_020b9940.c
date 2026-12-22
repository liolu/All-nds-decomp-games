/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

void func_020b9940(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    if (M2C_FIELD(arg0, s32 *, 0xC0) != -1) {
        temp_r2                                                = M2C_FIELD(arg0, void **, 0xB8);
        M2C_FIELD(temp_r2, s32 *, 0x88)                        = (s32) (M2C_FIELD(temp_r2, s32 *, 0x88) | 2);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s16 *, 0x8E) = (s16) M2C_FIELD(arg0, s32 *, 0xC0);
        return;
    }
    temp_r1                         = M2C_FIELD(arg0, void **, 0xB8);
    M2C_FIELD(temp_r1, s32 *, 0x88) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x88) & ~2);
}
