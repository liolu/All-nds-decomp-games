#include "m2c.h"

M2C_UNK func_0205aac8();                /* extern */
M2C_UNK func_0209cc74();                   /* extern */
M2C_UNK func_0209ccc8();          /* extern */
u32 func_020b5958();              /* extern */
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_021012b4;

s32 func_02063908(void *arg0) {
    s32 var_r0;
    s32 var_r5;
    u32 temp_r0;

    var_r5  = 1;
    temp_r0 = func_020b5958(&data_021012b4, 1);
    switch (temp_r0) {
        default:
            break;
        case 3:
            func_0209cc74(&data_02100ddc);
            M2C_FIELD(arg0, s32 *, 0x138) = 3;
            M2C_FIELD(arg0, s32 *, 0x13C) = 0x1A;
            var_r5                        = 0;
            break;
        case 4:
            func_0209cc74(&data_02100ddc);
            M2C_FIELD(arg0, s32 *, 0x138) = 3;
            M2C_FIELD(arg0, s32 *, 0x13C) = 6;
            var_r5                        = 0;
            break;
        case 7:
        case 8:
            if (M2C_FIELD(arg0, s16 *, 0x16C) == 1) {
                M2C_FIELD(arg0, s32 *, 0x138) = 3;
                var_r0                        = 0xC;
            } else {
                func_0209cc74(&data_02100ddc);
                var_r0 = 4;
            }
            M2C_FIELD(arg0, s32 *, 0x13C) = var_r0;
            M2C_FIELD(arg0, s8 *, 0x1F4)  = 1;
            var_r5                        = 0;
            break;
    }
    if (var_r5 == 0) {
        func_0209ccc8(&data_02100ddc, 1);
        func_0205aac8(M2C_FIELD(arg0, s32 *, 0x134), -1);
        M2C_FIELD(arg0, s16 *, 0x2AE) = 0xA;
    }
    return var_r5;
}
