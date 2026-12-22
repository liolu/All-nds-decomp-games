/* compiler: 1.2/base */
#include "m2c.h"

void func_0204c6d0(void *arg0, s32 arg1, u8 arg2) {
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_r2;

    var_r2  = arg2;
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x6A8);
    switch (temp_r1) {
        default:
            break;
        case 0:
            var_r2 = 0;
            break;
        case 1:
            var_r2 = 1;
            break;
        case 2:
            var_r2 = 2;
            break;
        case 3:
            var_r2 = 3;
            break;
    }
    temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x344);
    if (temp_r1_2 != var_r2) {
        M2C_FIELD(arg0, u8 *, 0x345) = temp_r1_2;
        M2C_FIELD(arg0, u8 *, 0x344) = var_r2;
    }
}
