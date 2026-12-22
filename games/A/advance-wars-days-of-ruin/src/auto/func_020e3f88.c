#include "m2c.h"

void *func_01ffa444();            /* extern */
M2C_UNK func_02007e54();           /* extern */
M2C_UNK func_02007e70();           /* extern */
s32 func_020e34f4();                         /* extern */
extern M2C_UNK data_0212d838;
extern M2C_UNK data_0212da10;

void *func_020e3f88(M2C_UNK arg0, u32 arg1, s32 *arg2, M2C_UNK arg3) {
    s32 temp_r2;
    u32 var_ip;
    void *temp_r0;

    temp_r0 = func_01ffa444(&data_0212d838, arg3);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0212da10;
        M2C_FIELD(temp_r0, u32 *, 0x34)   = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = (s32) *arg2;
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, s32 **, 0x40)  = arg2;
        M2C_FIELD(temp_r0, s32 *, 0x44)   = func_020e34f4(0x100);
        M2C_FIELD(temp_r0, s32 *, 0x48)   = 0;
        func_02007e70(arg0, M2C_FIELD(temp_r0, s32 *, 0x44), M2C_FIELD(temp_r0, s32 *, 0x38) * 4);
        temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x38);
        func_02007e54(0, M2C_FIELD(temp_r0, s32 *, 0x44) + (temp_r2 * 4), (0x40 - temp_r2) * 4);
        var_ip = arg1;
        if (arg1 < (u32) ((M2C_FIELD(temp_r0, s32 *, 0x38) * 0x310) + arg1)) {
            do {
                M2C_FIELD(var_ip, s32 *, 4)     = -1;
                M2C_FIELD(var_ip, s32 *, 8)     = 0;
                M2C_FIELD(var_ip, s32 *, 0x30C) = 0;
                var_ip += 0x310;
            } while (var_ip < (u32) ((M2C_FIELD(temp_r0, s32 *, 0x38) * 0x310) + arg1));
        }
    }
    return temp_r0;
}
