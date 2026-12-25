/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02048610(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_4;

    M2C_FIELD(arg1, s16 *, 0) = (s16) ((M2C_FIELD(arg0, u8 *, 0) << 8) | M2C_FIELD(arg0, u8 *, 1));
    if ((s32) M2C_FIELD(arg1, s16 *, 0) > 0) {
        M2C_FIELD(arg1, s16 *, 2) = (s16) ((M2C_FIELD(arg0, u8 *, 2) << 8) | M2C_FIELD(arg0, u8 *, 3));
    }
    temp_r2                  = M2C_FIELD(arg0, s8 *, 4);
    M2C_FIELD(arg1, s8 *, 4) = temp_r2;
    if ((s32) temp_r2 > 0) {
        M2C_FIELD(arg1, s8 *, 5) = (s8) M2C_FIELD(arg0, s8 *, 5);
    }
    temp_r2_2                = M2C_FIELD(arg0, s8 *, 6);
    M2C_FIELD(arg1, s8 *, 6) = temp_r2_2;
    if ((s32) temp_r2_2 > 0) {
        M2C_FIELD(arg1, s8 *, 7) = (s8) M2C_FIELD(arg0, s8 *, 7);
    }
    temp_r2_3                = M2C_FIELD(arg0, s8 *, 8);
    M2C_FIELD(arg1, s8 *, 8) = temp_r2_3;
    if ((s32) temp_r2_3 > 0) {
        M2C_FIELD(arg1, s8 *, 9) = (s8) M2C_FIELD(arg0, s8 *, 9);
    }
    temp_r2_4                  = M2C_FIELD(arg0, s8 *, 0xA);
    M2C_FIELD(arg1, s8 *, 0xA) = temp_r2_4;
    if ((s32) temp_r2_4 > 0) {
        M2C_FIELD(arg1, s8 *, 0xB) = (s8) M2C_FIELD(arg0, s8 *, 0xB);
    }
}
