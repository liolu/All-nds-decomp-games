#include "m2c.h"

s32 func_02098434(void *arg0, s32 arg1, u32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg2) {
        default:
            break;
        case 8:
        case 9:
            if (M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x15) & 1) {
                var_r3 = 1;
            }
            break;
        case 2:
            if (M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x15) & 2) {
                var_r3 = 1;
            }
            break;
        case 3:
            if (M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x15) & 4) {
                var_r3 = 1;
            }
            break;
        case 4:
        case 7:
            if (M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x15) & 8) {
                var_r3 = 1;
            }
            break;
        case 6:
            if (M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x15) & 0x10) {
                var_r3 = 1;
            }
            break;
        case 5:
            if (M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 4)), u8 *, 0x15) & 0x20) {
                var_r3 = 1;
            }
            break;
    }
    return var_r3;
}
