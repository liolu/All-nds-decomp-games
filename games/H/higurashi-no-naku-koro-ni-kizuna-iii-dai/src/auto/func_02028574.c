#include "m2c.h"

s32 func_02028574(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            if ((((u32) (*(s32 *) 0x04000000 & 0x1F00) >> 8) & 1) == 1) {
                var_r1 = 1;
            }
            break;
        case 1:
            if ((((u32) (*(M2C_UNK *) 0x04000000 & 0x1F00) >> 8) & 2) == 2) {
                var_r1 = 1;
            }
            break;
        case 2:
            if ((((u32) (*(M2C_UNK *) 0x04000000 & 0x1F00) >> 8) & 4) == 4) {
                var_r1 = 1;
            }
            break;
        case 3:
            if ((((u32) (*(M2C_UNK *) 0x04000000 & 0x1F00) >> 8) & 8) == 8) {
                var_r1 = 1;
            }
            break;
        case 4:
            if ((((u32) (*(s32 *) 0x04001000 & 0x1F00) >> 8) & 1) == 1) {
                var_r1 = 1;
            }
            break;
        case 5:
            if ((((u32) (*(M2C_UNK *) 0x04001000 & 0x1F00) >> 8) & 2) == 2) {
                var_r1 = 1;
            }
            break;
        case 6:
            if ((((u32) (*(M2C_UNK *) 0x04001000 & 0x1F00) >> 8) & 4) == 4) {
                var_r1 = 1;
            }
            break;
        case 7:
            if ((((u32) (*(M2C_UNK *) 0x04001000 & 0x1F00) >> 8) & 8) == 8) {
                var_r1 = 1;
            }
            break;
    }
    return var_r1;
}
