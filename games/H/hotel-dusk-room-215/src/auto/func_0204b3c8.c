#include "m2c.h"

u32 func_020b397c();              /* extern */
extern M2C_UNK data_020fddd4;

s32 func_0204b3c8(void *arg0) {
    s32 var_r5;
    u32 temp_r0;

    var_r5  = 0;
    temp_r0 = func_020b397c(&data_020fddd4, 1);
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
