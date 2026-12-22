#include "m2c.h"

void *func_01ffa3dc();                /* extern */
s32 func_02082028();                         /* extern */
M2C_UNK func_020906a8(); /* extern */
extern M2C_UNK data_021029cc;
extern M2C_UNK data_021029d8;

void *func_02090e0c(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, u8 arg6, s32 arg7) {
    s32 temp_r0_2;
    void *temp_r0;

    if (arg7 == 0) {
        arg7 = 9;
    }
    temp_r0 = func_01ffa3dc(&data_021029d8, arg7);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021029cc;
        M2C_FIELD(temp_r0, s32 *, 0x40)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
        M2C_FIELD(temp_r0, u8 *, 0x44)    = arg6;
        temp_r0_2                         = func_02082028(0x30);
        if (temp_r0_2 != 0) {
            func_020906a8(temp_r0_2, temp_r0, arg0, arg1, arg2, arg3, (s32) arg4, arg5);
        }
    }
    return temp_r0;
}
