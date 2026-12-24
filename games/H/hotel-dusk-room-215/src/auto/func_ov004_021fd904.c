#include "m2c.h"

s32 func_ov004_021fd904(void *arg0) {
    s16 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AA);
    switch (temp_r2) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            temp_r2_2                     = M2C_FIELD(arg0, s32 *, 0x2F0) + 1;
            M2C_FIELD(arg0, s32 *, 0x2F0) = temp_r2_2;
            if (temp_r2_2 > 0x96) {
                M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
                M2C_FIELD(arg0, s16 *, 0x2A8) = 6;
                M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
            }
            break;
    }
    return 0;
}
