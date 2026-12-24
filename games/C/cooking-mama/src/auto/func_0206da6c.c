/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202bfe4();
s32 func_02038374();
extern s16 data_0207c53c[];

s32 func_0206da6c(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r0;
    void *temp_r0_4;

    temp_r0_4 = (void *) func_0202f368();
    temp_r0_3 = M2C_FIELD(temp_r0_4, s32 *, 0x24);
    if (temp_r0_3 != 7) {
        if ((temp_r0_3 == 2) || (temp_r0_3 == 4) || (temp_r0_3 == 6)) {
            M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x20), s16 *, 0x1A) = 0;
            M2C_FIELD(temp_r0_4, s32 *, 0x24)                           = 9;
            return 9;
        }
        if (temp_r0_3 == 1) {
            M2C_FIELD(temp_r0_4, s32 *, 0x24) = 7;
            return 7;
        }
        if (temp_r0_3 == 3) {
            M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x20), s16 *, 0x1A) = 0x1F;
            M2C_FIELD(temp_r0_4, s32 *, 0x24)                           = 8;
            return 8;
        }
        if (temp_r0_3 == 5) {
            func_0202bfe4((s32) M2C_FIELD(temp_r0_4, void **, 0x20), 8);
            M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x20), s16 *, 0x1A) = 0x1F;
            M2C_FIELD(temp_r0_4, s32 *, 0x24)                           = 8;
            return 8;
        }
        if (temp_r0_3 >= 0) {
            return temp_r0_3;
        }
        temp_r0_2 = func_02038374();
        if (temp_r0_2 == 0) {
            return temp_r0_2;
        }
        M2C_FIELD(temp_r0_4, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0_4, s32 *, 0x28) + 1);
        var_r0                            = M2C_FIELD(temp_r0_4, s32 *, 0x28);
        if (var_r0 >= 0xB4) {
            M2C_FIELD(temp_r0_4, s32 *, 0x28) = 0;
            var_r0                            = 0 - M2C_FIELD(temp_r0_4, s32 *, 0x24);
            M2C_FIELD(temp_r0_4, s32 *, 0x24) = var_r0;
        }
        return var_r0;
    }
    M2C_FIELD(temp_r0_4, s32 *, 0x28) = (s32) (M2C_FIELD(temp_r0_4, s32 *, 0x28) + 1);
    if ((s32) M2C_FIELD(temp_r0_4, s32 *, 0x28) >= 0x20) {
        M2C_FIELD(temp_r0_4, s32 *, 0x28) = 0;
    }
    temp_r2                                                     = M2C_FIELD(temp_r0_4, s32 *, 0x28) << 0xF;
    temp_r2_2                                                   = data_0207c53c[((((s32) temp_r2 / 32) >> 4)) * 2] * 0x1F;
    temp_r0                                                     = ((s32) temp_r2_2 / 4096);
    M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0x20), s16 *, 0x1A) = (s16) temp_r0;
    return temp_r0;
}
