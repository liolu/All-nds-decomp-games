#include "m2c.h"

u32 func_020b3ca8();              /* extern */
extern M2C_UNK data_020fe2d4;

s32 func_0204b9c0(void *arg0) {
    s32 var_r5;
    u32 temp_r0;

    var_r5  = 0;
    temp_r0 = func_020b3ca8(&data_020fe2d4, 1);
    switch (temp_r0) {
        default:
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x1be) = 0xA;
            M2C_FIELD(arg0, s16 *, 0x464) = 0xA;
            var_r5                        = 1;
            break;
        case 7:
            M2C_FIELD(arg0, s16 *, 0x1be) = 8;
            M2C_FIELD(arg0, s16 *, 0x464) = 0xA;
            var_r5                        = 1;
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x1be) = 0xE;
            M2C_FIELD(arg0, s16 *, 0x1c0) = 0;
            M2C_FIELD(arg0, s16 *, 0x464) = 0xA;
            var_r5                        = 1;
            break;
        case 9:
            M2C_FIELD(arg0, s16 *, 0x1be) = 0x10;
            M2C_FIELD(arg0, s16 *, 0x1c0) = 0;
            M2C_FIELD(arg0, s16 *, 0x464) = 0xA;
            var_r5                        = 1;
            break;
    }
    return var_r5;
}
