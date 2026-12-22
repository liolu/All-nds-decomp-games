#include "m2c.h"

void *func_01ffa444();            /* extern */
M2C_UNK func_02007e54();           /* extern */
M2C_UNK func_02007e70();             /* extern */
s32 func_02084cf8();                                /* extern */
s32 func_020e34f4();                         /* extern */
extern M2C_UNK data_0212d870;
extern M2C_UNK data_0212da10;

void *func_020e38f0(u32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 sp0;
    s32 temp_r2;
    u32 var_lr;
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_0212d870, arg2);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212da10;
        M2C_FIELD(temp_r0, u32 *, 0x34)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 1;
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x40)   = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x44)   = func_020e34f4(0x100);
        M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
        sp0                               = func_02084cf8();
        func_02007e70(&sp0, M2C_FIELD(temp_r0, s32 *, 0x44), M2C_FIELD(temp_r0, s32 *, 0x38) * 4);
        temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x38);
        func_02007e54(0, M2C_FIELD(temp_r0, s32 *, 0x44) + (temp_r2 * 4), (0x40 - temp_r2) * 4);
        var_lr = arg0;
        if (arg0 < (u32) ((M2C_FIELD(temp_r0, s32 *, 0x38) * 0x310) + arg0)) {
            do {
                M2C_FIELD(var_lr, s32 *, 4)     = -1;
                M2C_FIELD(var_lr, s32 *, 8)     = 0;
                M2C_FIELD(var_lr, s32 *, 0x30C) = 0;
                var_lr += 0x310;
            } while (var_lr < (u32) ((M2C_FIELD(temp_r0, s32 *, 0x38) * 0x310) + arg0));
        }
    }
    return temp_r0;
}
