#include "m2c.h"

extern M2C_UNK data_02157df4;

s32 func_02018b24(void *arg0) {
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x5D);
    switch ((s32) temp_r0) {                        /* irregular */
        case 28:
            if ((u32) M2C_FIELD(&data_02157df4, u8 *, 1) >= 1U) {
                var_r0 = 0xDC;
            } else {
                var_r0 = 0x62;
            }
            return var_r0;
        case 9:
            return 0x62;
        case 5:
            return 0x62;
        case 15:
            return -1;
        case 12:
            return 0x62;
        case 36:
            return 0x62;
        case 8:
            return 0x62;
        case 19:
            return 0x95;
        case 3:
            return 0x62;
        case 31:
            return 0x62;
        default:
            return -1;
    }
}
