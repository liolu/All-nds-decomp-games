#include "m2c.h"

u32 func_020b5958();              /* extern */
extern M2C_UNK data_021012b4;

s32 func_0204bfe0(void *arg0) {
    s32 var_r5;
    u32 temp_r0;

    var_r5  = 0;
    temp_r0 = func_020b5958(&data_021012b4, 1);
    switch (temp_r0) {
        default:
            break;
        case 4:
            M2C_FIELD(arg0, s16 *, 0x202) = 0xA;
            M2C_FIELD(arg0, s16 *, 0x4A8) = 0xA;
            var_r5                        = 1;
            break;
        case 7:
            M2C_FIELD(arg0, s16 *, 0x202) = 8;
            M2C_FIELD(arg0, s16 *, 0x4A8) = 0xA;
            var_r5                        = 1;
            break;
        case 3:
            M2C_FIELD(arg0, s16 *, 0x202) = 0xE;
            M2C_FIELD(arg0, s16 *, 0x204) = 0;
            M2C_FIELD(arg0, s16 *, 0x4A8) = 0xA;
            var_r5                        = 1;
            break;
        case 9:
            M2C_FIELD(arg0, s16 *, 0x202) = 0x10;
            M2C_FIELD(arg0, s16 *, 0x204) = 0;
            M2C_FIELD(arg0, s16 *, 0x4A8) = 0xA;
            var_r5                        = 1;
            break;
    }
    return var_r5;
}
