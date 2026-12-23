/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_020224c8(void *arg0, u32 arg1, s32 arg2) {
    u8 temp_r3;
    u8 var_r2;

    if (arg1 == 0) {
        return 0U;
    }
    temp_r3 = M2C_FIELD(arg0, u8 *, 0x34);
    if (temp_r3 == 4) {
        return 4U;
    }
    switch (arg1) {
        case 1:
        case 2:
        case 3:
            M2C_FIELD(arg0, u8 *, 0x34) = 2U;
            break;
        case 12:
            if (temp_r3 == 1) {
                var_r2 = 2;
            } else {
                var_r2 = 3;
            }
            M2C_FIELD(arg0, u8 *, 0x34) = var_r2;
            break;
        case 4:
            M2C_FIELD(arg0, u8 *, 0x34) = 2U;
            break;
        case 5:
        case 6:
            M2C_FIELD(arg0, s32 *, 0x458) = (s32) (M2C_FIELD(arg0, s32 *, 0x458) - arg2);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x458) <= 0) {
                M2C_FIELD(arg0, u8 *, 0x34) = 2U;
            }
            break;
        case 7:
        case 8:
            M2C_FIELD(arg0, s32 *, 0x458) = (s32) (M2C_FIELD(arg0, s32 *, 0x458) - 1);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x458) <= 0) {
                M2C_FIELD(arg0, u8 *, 0x34) = 2U;
            }
            break;
        case 10:
        case 11:
            if (temp_r3 == 1) {
                M2C_FIELD(arg0, u8 *, 0x34) = 2U;
            }
            break;
    }
    return M2C_FIELD(arg0, u8 *, 0x34);
}
